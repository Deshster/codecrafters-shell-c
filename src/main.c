#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
    // Flush after every printf
    setbuf(stdout, NULL);
    while(true) {
        printf("$ ");

        char user_input[1024];
        fgets(user_input, sizeof(user_input), stdin);
        user_input[strcspn(user_input, "\n")] = '\0';

        if (strcmp(user_input, "exit") == 0) {
        return 0;
        } else {
        printf("%s: command not found\n", user_input);
        }
    }
return 0;
}
