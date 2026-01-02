/*
5.Read N Bytes From File
    Accept file name and number of bytes N.
    Read exactly N bytes using read () and print on console.
    If file contains less than N,print only available bytes.
*/

#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>
#include<errno.h>

int main()
{
    int fd = 0, N = 0,iRet = 0;
    char Buffer[100] = {'\0'};
    char filename[200];

    printf("Enter filename and number of bytes : \n");
    scanf("%s" "%d",filename,&N);

    fd = open(filename,O_RDONLY);

    if(fd < 0)
    {
        printf("Unable to open file\n");
        printf("Reason : %s\n",strerror(errno));
        return -1;
    }

    iRet = read(fd,Buffer,N);

    if(iRet > 0)
    {
        write(1,Buffer,iRet);
        printf("bytes Read : %d\n",iRet);
    }

    close(fd);

    return 0;
}