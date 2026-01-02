/*
4.Display Complete File Information
    Accept file name and display file metadata using stat():    
        Size,inode,permission,hard links,owner,file type,last access/modify time.
*/

#include<stdio.h>
#include <sys/stat.h>

int main()
{
    int iRet = 0;
    char Filename[200];
    struct stat sobj;

    printf("Enter File Name : \n");
    scanf("%s",Filename);

    iRet = stat(Filename,&sobj);

    printf("Total size : %lu\n",sobj.st_size);
    printf("Inode number : %lu\n",sobj.st_ino);
    printf("permission : %o\n",sobj.st_mode & 0777);
    printf("Hardlink count : %lu\n",sobj.st_nlink);
    printf("Owner : %u\n",sobj.st_uid);
    printf("File type is : %d\n",sobj.st_mode);

    if(S_ISBLK(sobj.st_mode))
    {
        printf("Block device\n");
    }
    else if(S_ISCHR(sobj.st_mode))
    {
        printf("Character Device\n");
    }
    else if(S_ISDIR(sobj.st_mode))
    {
        printf("Directory file\n");
    }
    else if(S_ISREG(sobj.st_mode))
    {
        printf("Regular file\n");
    }
    else if(S_ISSOCK(sobj.st_mode))
    {
        printf("Socke file\n");
    }
    else if(S_ISFIFO(sobj.st_mode))
    {
        printf("pipe file\n");
    }
    else if(S_ISLNK(sobj.st_mode))
    {
        printf("Symbolic link\n");
    }

    printf("last Access/Modify time : %lu\n",sobj.st_atime);

    return 0;
}