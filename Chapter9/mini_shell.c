#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>

#define MAX_INPUT 1024

int main() {
    char input[MAX_INPUT];

    
    while (1) {
        
        
        printf("myshell> ");
        
        if (fgets(input, MAX_INPUT, stdin) == NULL) {
            break; 
        }

       
        input[strcspn(input, "\n")] = 0;



        output :
        ./myshell
ls
mini_shell.c
myshell
race
race_condition.c
pwd
/home/maedeh/os_test
echo hello
hello
exit
      
        if (strcmp(input, "exit") == 0) {
            break;
        }

        
        if (strlen(input) == 0) {
            continue;
        }

       
        pid_t pid = fork();

        if (pid < 0) {
            perror("Fork failed");
            exit(1);
        } 
        else if (pid == 0) {
            
            
           
            char *args[MAX_INPUT / 2 + 1];
            int i = 0;
            
            
            char *token = strtok(input, " ");
            while (token != NULL) {
                args[i++] = token;
                token = strtok(NULL, " ");
            }
            args[i] = NULL;

            
            execvp(args[0], args);
            
          
            perror("Command not found");
            exit(1); 
        } 
        else {
            
            wait(NULL);
            
            
        }
    }

    return 0;
}
