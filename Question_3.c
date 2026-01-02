/*
3.Check File Access Permission
    Accept file name and mode (read/write/execute).
    Use access() to check permission for current process.
    Print "Accessible / Not accessible" with reason.
*/

#include<stdio.h>
#include<fcntl.h>
#include<string.h>
#include<unistd.h>

int main()
{
    int iRet = 0;
    char filename[200];
    int mode;

    printf("Enter file name and mode (4-Read, 2-Write,1-Execute) : \n");
    scanf("%s%d",filename,&mode);

    iRet = access(filename,mode);

    if(iRet == -1)
    {
        perror("Not Accessible");
    }
    else
    {
        printf("Accessible\n");
    }

    return 0;
}