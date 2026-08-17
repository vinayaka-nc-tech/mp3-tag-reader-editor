#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "my_header.h"

void edit_tags(char *filename, char *ch2, char *outputfilname, char *inform)
{

    char tag_tag[5];
    switch (*(ch2 + 1))
    {
        case 'T':
            strcpy(tag_tag, "TIT2");
            break;
        case 'A':
            strcpy(tag_tag, "TPE1");
            break;
        case 'a':
            strcpy(tag_tag, "TALB");
            break;
        case 'y':
            strcpy(tag_tag, "TYER");
            break;
        case 'c':
            strcpy(tag_tag, "COMM");
            break;
        case 'g':
            strcpy(tag_tag, "TCON");
            break;
        }
    char *extension = ".mp3.mpeg";
    int length = strlen(inform) + 1;
    char n = strlen(outputfilname) + 2 + strlen(extension);
    char *str = malloc(n * sizeof(char));
    strcpy(str, outputfilname);
    strcat(str, extension);
    file *dest = fopen(str, "wb");
    file *src = fopen(filename, "rb");
    if (dest == NULL ||src==NULL)
    {
        printf("file not opened:");
    }
    char ch[10];
    fread(ch, 10, 1, src);
    fwrite(ch, 10, 1, dest);
    while (1)
    {
        char tag[5];
        tag[4] = '\0';
        fread(tag, 1, 4, src);
        fwrite(tag, 1, 4, dest);
        if (strcmp(tag, tag_tag) == 0)
        {
            int len = SWAP32(length);
            fwrite(&len, 1, 4, dest);
            char flag = 0;
            char null = '\0';
            fwrite(&flag, 1, 1, dest);
            fwrite(&flag, 1, 1, dest);
            fwrite(&null, 1, 1, dest);
            fwrite(inform, 1, length - 1, dest);
            uchar b[4];
            int size;
            fread(b, 4, 1, src);
            size = (b[0] << 21) | (b[1] << 14) | (b[2] << 7) | (b[3]);
            fseek(src, 2 + size, SEEK_CUR);
            break;
        }
        else
        {
            uchar b[4];
            int size;
            fread(b, 4, 1, src);
            size = (b[0] << 21) | (b[1] << 14) | (b[2] << 7) | (b[3]);
            fwrite(b, 1, 4, dest);
            char *str = malloc(size - 1);
            char flag = 0;
            char null = '\0';
            fwrite(&flag, 1, 1, dest);
            fwrite(&flag, 1, 1, dest);
            fwrite(&null, 1, 1, dest);
            fseek(src, 3, SEEK_CUR);
            fread(str, size - 1, 1, src);
            fwrite(str, size - 1, 1, dest);
        }
    }
    char ch1;
    while (fread(&ch1, 1, 1, src) == 1)
    {
        fwrite(&ch1, 1, 1, dest);
    }
    fclose(dest);
    fclose(src);
    free(str);
    printf(GREEN "INFO : TAG HAS BEEN SUCCESSFULLY EDITED\n" RESET);
}