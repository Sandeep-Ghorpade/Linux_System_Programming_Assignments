/*
2.Open File in Given Mode
    Accept file name and mode (R,W,RW,A).
    Convert mode to flags (O_RDONLY,O_WRONLY,O_RDWR,O_APPEND | O_CREAT).
    Open file accordingly and display fd.
*/

#include<stdio.h>
#include<fcntl.h>
#include<string.h>

int main()
{
    int fd = 0,flags = 0;
    char filename[200];
    char mode[100];

    printf("Enter file name and mode : \n");
    scanf("%s%s",filename,mode);

    if(strcmp(mode,"R") == 0)
    {
        flags = O_RDONLY;
    }

    else if(strcmp(mode,"W") == 0)
    {
        flags = O_WRONLY;
    }
    else if(strcmp(mode,"RW") == 0)
    {
        flags = O_RDWR;
    }
    else if(strcmp(mode,"A") == 0)
    {
        flags = O_APPEND | O_CREAT;
    }
    else
    {
        printf("Invalid mode\n");
        return -1;
    }

    fd = open(filename,flags);

    if(fd == -1)
    {
        perror("Unable to open file");
    }
    else
    {
        printf("File successfully opened with fd : %d\n",fd);
    }

    return 0;
}