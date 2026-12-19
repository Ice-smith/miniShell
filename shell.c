#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

#define COMMAND_BUFFER_SIZE 1024
#define MAX_ARGS 64


char** tokenize_command(char command[]){
    char *ptr = command;

    char** command_args = malloc(MAX_ARGS * sizeof(char*));

    char *token;
    int i = 0;
    
    while((token = strsep(&ptr, " ")) != NULL) {
        command_args[i] = token;
        i++;
    }
    command_args[i] = NULL;
    
    for (int j = 0; j < i; j++) {
        // printf(" tokenized value %d: [%s]\n",j, command_args[j]); //debugging tool
    }
    return command_args;
    
}

char* store_command(){
   // char command_buffer[COMMAND_BUFFER_SIZE];
    char *command_buffer = malloc(COMMAND_BUFFER_SIZE);
    fgets(command_buffer, COMMAND_BUFFER_SIZE, stdin);

    bool command_too_long = false;

    while (strchr(command_buffer, '\n') == NULL){
        fgets(command_buffer, COMMAND_BUFFER_SIZE, stdin);
        command_too_long = true;
    }

    if (command_too_long){
        printf("command to long");
        exit(EXIT_SUCCESS);
    }

    command_buffer[strcspn(command_buffer, "\n")] = '\0';
    // printf("contains: %s\n", command_buffer);
     return command_buffer;
}

int execute_command(char **tokens){
    int pid = fork();

    if (pid == -1) {
        perror("fork");
        exit(EXIT_FAILURE);
    }

    if (pid == 0){
        execvp(tokens[0], tokens);
        perror("execvp");
        exit(EXIT_FAILURE);
    }

    int status;
    if (waitpid(pid, &status, 0) == -1) {
        exit(EXIT_FAILURE);
    }
    return 0;
}

void shell_loop(){
    while (true){
        printf("miniShell$ ");

        char *command_buffer = store_command();
        char **tokens = tokenize_command(command_buffer);

        if (*tokens[0] != '\0') {
            if (strcmp(tokens[0], "exit") == 0) {
                free(command_buffer);
                free(tokens);
                break;
            }

            if (strcmp(tokens[0], "cd") == 0) {
                // may need error control incase of no directory
                if (chdir(tokens[1]) == -1) {
                    perror("cd");
                }
            } else if (strcmp(tokens[0], "pwd") == 0) {
                char pwd_buffer[128]; // could make the size more dynamic
                if (getcwd(pwd_buffer, 128) == NULL) {
                    perror("pwd");
                }
                printf("%s\n", pwd_buffer);

            } else {
                execute_command(tokens);
            }
        }
        
        free(command_buffer);
        free(tokens);
    }

}

int main(){
    shell_loop();
}