#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    int fd[2];
    pipe(fd); 

    
    if (fork() == 0) {
        dup2(fd[1], STDOUT_FILENO); 
        close(fd[0]);
        close(fd[1]); 
        
        execlp("ls", "ls", "-l", NULL);
        perror("execlp ls failed");
    }

   
    if (fork() == 0) {
        dup2(fd[0], STDIN_FILENO); 
        close(fd[0]); 
        close(fd[1]); 
        
        execlp("wc", "wc", "-l", NULL);
        perror("execlp wc failed");
    }

    
    close(fd[0]); 
    close(fd[1]);
    wait(NULL);   
    wait(NULL);   
    
    return 0;
}
