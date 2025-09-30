/*
============================================================================
Name : 8d.c
Author : Anuj chaudhary
Description : Write a separate program using signal system call to catch the following signals.
d. SIGALRM (use alarm system call)
Date: 19th Sep, 2024.
============================================================================
*/


#include <signal.h>
#include <unistd.h>
#include <stdio.h>

void handle_alarm(int sig) {
    printf("Signal SIGALRM has been caught!\n");
    _exit(0);
}

int main() {
    alarm(3);

    if (signal(SIGALRM, handle_alarm) == SIG_ERR) {
        perror("Error setting signal handler!");
        return 1;
    }

    while (1);

    return 0;
}

/*

Output:
anuj@anuj-LOQ-15APH8:~/hl2/8$ ./8d
Signal SIGALRM has been caught!

*/
