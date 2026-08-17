#include <stdio.h>
#include <string.h>
#include "my_header.h"

void read_tags(char *filename)
{
    file *src;
    src = fopen(filename, "rb");
    char tag[4];
    tag[3] = '\0';
    char version[2];
    fread(tag, 1, 3, src);
    fread(version, 1, 1, src);
    fread(version + 1, 1, 1, src);
    printf(WHITE "Header details \n"RESET);
    printf(WHITE"Signature: %s %d.%d\n"RESET, tag, version[0], version[1]);

    fseek(src, 10, SEEK_SET);
    int count = 0;
    while (count < 6)
    {
        char tag[5];
        char str[1000];
        uchar b[4];
        int size;
        tag[4] = '\0';
        fread(tag, 4, 1, src);
        fread(b, 4, 1, src);
        size = (b[0] << 21) | (b[1] << 14) | (b[2] << 7) | (b[3]);
        fseek(src, 3, SEEK_CUR);
        if (!strcmp(tag, "TIT2") || !strcmp(tag, "TPE1") || !strcmp(tag, "TYER") || !strcmp(tag, "TALB") || !strcmp(tag, "TCON") || !strcmp(tag, "COMM"))
        {
            fread(str, 1, size - 1, src);
            str[size] = '\0';
            printf(WHITE"%s : "RESET, tag);
            printf(WHITE"%s\n"RESET, str);
            count++;
        }
        else
        {
            fseek(src, size - 1, SEEK_CUR);
        }
    }
    printf(GREEN "INFO : READING OF AN BASIC TAG OPERATION DONE\n" RESET);
}