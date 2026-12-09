#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void) {
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork");
        return 1;
    }

    if (pid == 0) {
        printf("Child process: PID = %d\n", getpid());
        execlp("ls", "ls", "-l", (char *)NULL);
        perror("exec");
        exit(1);
    }

    printf("Parent process: waiting for child %d\n", pid);
    wait(NULL);
    printf("Child process completed.\n");
    return 0;
}
