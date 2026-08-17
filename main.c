#include<stdio.h>
#include<string.h>
#include<string.h>
#include "my_header.h"
typedef FILE file;
typedef unsigned char uchar;
int main(int argc, char *argv[])
{
    if(argc >= 2)
    {
    if (!strcmp(argv[1], "-h"))
    {
        printf(WHITE"usage : mp3tag -[tTaAycg] value file1\n"RESET);
        printf(WHITE"       mp3tag -v\n       -T Modifies a Track tag\n       -a Modifies an Artist tag\n       -A Modifies an Album tag\n       -y Modifies a Year tag\n       -c Modifies a Comment tag\n       -g Modifies a Genre tag\n       -h Displays this help info\n       -v Prints version info\n"RESET);
        return 0;
    }
    if(!strcasecmp(argv[2],"-v"))
    {
        read_tags(argv[1]);

    }
    else if (!strcmp(argv[2], "-T") || !strcmp(argv[2], "-a") || !strcmp(argv[2], "-A") || !strcmp(argv[2], "-y") || !strcmp(argv[2], "-c") || !strcmp(argv[2], "-g"))
    {
        edit_tags(argv[1], argv[2], argv[3],argv[4]);
    }
    }
    else
    {
        printf(RED "INVAID INPUT\n" RESET);
        printf(WHITE "TYPE ./a.cout -h to  know more\n"RESET);
    }
}