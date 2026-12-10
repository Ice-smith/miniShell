#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stdlib.h>

#define COMMAND_BUFFER_SIZE 1024

int main(){
    printf("miniShell$ ");

    char command_buffer[COMMAND_BUFFER_SIZE];
    fgets(command_buffer, sizeof(command_buffer), stdin);

    bool command_too_long = false;

    while (strchr(command_buffer, '\n') == NULL){
        fgets(command_buffer, sizeof(command_buffer), stdin);
        command_too_long = true;
    }

    if (command_too_long){
        printf("command to long");
        exit(EXIT_SUCCESS);
    }
    printf("contains: %s\n", command_buffer);

}