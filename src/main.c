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

        if (strcmp(user_input, "exit") == 0) {
            break;
        } else if (strncmp(user_input, "echo ", 5) == 0) {
            printf("%s\n", user_input + 5); 
        } else if (strncmp(user_input, "type", 5) == 0) {
            if (strcmp(user_input + 5, "exit") == 0) {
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
