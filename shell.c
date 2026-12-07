#include <stdio.h>

int main(){
    printf("miniShell$ ");
    char command_buffer[10];
    fgets(command_buffer, sizeof(command_buffer), stdin);
    printf("contains: %s\n", command_buffer);

}