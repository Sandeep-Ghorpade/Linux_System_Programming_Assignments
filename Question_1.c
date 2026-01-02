/*
1.Open File
    Accept file name from user and open it using open ().
    Print : success message + returned file descriptor.
    Handle errors usings perror().
*/

#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>

int main()
{
    int fd = 0;
    char filename[200];

    printf("Enter file name : \n");
    scanf("%s",filename);

    fd = open(filename,O_RDWR);

    if(fd == -1)
    {
        perror("Unable to open file");
    }
    else
    {
        printf("File is successfully opened with fd : %d\n",fd);
    }


    return 0;
}