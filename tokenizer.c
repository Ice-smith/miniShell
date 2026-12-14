#include <string.h>
#include <stdio.h>

#define MAX_ARGS 64

int main(){
    char command[] = "ls -l /home";
    char *ptr = command;

    char* command_args[MAX_ARGS];

    char *token;
    int i = 0;
    
    while((token = strsep(&ptr, " ")) != NULL) {
        command_args[i] = token;
        i++;
    }
    command_args[i] = NULL;
    
    for (int j = 0; j < i; j++) {
        printf("%s\n", command_args[j]);
    }
    
} 