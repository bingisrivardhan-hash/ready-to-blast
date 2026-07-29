#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int fd;

     
    fd = open("sample.txt", O_RDONLY);

    if (fd == -1) {
        perror("opend");
        return 1;
    }

    printf("fd= %d\n", fd);

     
    if (close(fd) == -1) {
        perror("closed");
        return 1;
    }

    printf("File closed successfully.\n");

    return 0;
}
