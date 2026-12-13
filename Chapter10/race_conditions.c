#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    pid_t pid;

    
    pid = fork();

    if (pid < 0) {
        
        fprintf(stderr, "Fork failed\n");
        return 1;
    } 
    else if (pid == 0) {
         
        for (int i = 1; i <= 5; i++) {
            printf("%d ", i);
      
            usleep(100000); 
        }
        printf("\n");
    } 
    else {
    
        for (char c = 'A'; c <= 'E'; c++) {
            printf("%c ", c);
            usleep(100000); 
        }
      
        wait(NULL);
        printf("\n");
    }

    return 0;
}
