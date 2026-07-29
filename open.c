 #include <stdio.h>
#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>

int main()
{
    int fd = open("sample.txt", O_RDONLY | O_CREAT, 0777);

    if (fd == -1)
    {
        perror("Failed to open file");
        exit(1);
    }

    printf("fd = %d\n", fd);

    close(fd);

    return 0;
}
 
