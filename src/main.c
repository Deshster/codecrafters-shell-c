#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
    // Flush after every printf
    setbuf(stdout, NULL);
    while(1) {
        printf("$ ");

        char user_input[1024];
        fgets(user_input, sizeof(user_input), stdin);
        user_input[strcspn(user_input, "\n")] = '\0';
        
        char *command = strtok(user_input, " ");
        char *args = strtok(NULL, " ");

        if (strcmp(command, "exit") == 0) {
            break;
        } else if (strcmp(command, "echo ") == 0) {
            printf("%s\n", args); 
        } else if (strcmp(command, "type") == 0) {
            if (strcmp(args, "exit") || strcmp(args, "echo") || strcmp(args, "type")) {
                printf("%s is a shell builtin\n", user_input + 5);
            } else {
                printf("%s: not found\n", user_input + 5);
            }
        } else {
            printf("%s: command not found\n", user_input);
        }
    }
    return 0;
}
