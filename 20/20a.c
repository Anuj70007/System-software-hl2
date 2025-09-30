/*
============================================================================
Name : 20a.c
Author : Anuj chaudhary
Description : Write two programs so that both can communicate by FIFO -Use one way communication.
Date: 20th Sep, 2024.
============================================================================
*/

#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>
#include <stdio.h>

int main() {
    char *fifoPath = "./20-fifo";
    char message[] = "Hello from program 20a!";
    mkfifo(fifoPath, 0666);

    int fd = open(fifoPath, O_WRONLY);
    if (fd == -1) {
        perror("Unable to open FIFO for writing");
        return 1;
    }

    write(fd, message, sizeof(message));
    close(fd);

    return 0;
}

/*

Output:
anuj@anuj-LOQ-15APH8:~/hl2/20$ ./20a

anuj@anuj-LOQ-15APH8:~/hl2/20$ ./20b
Received: Hello from program 20a!

*/

