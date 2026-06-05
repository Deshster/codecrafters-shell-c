#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    // Flush after every printf
    setbuf(stdout, NULL);

    // TODO: Uncomment the code below to pass the first stage
    printf("$ ");

    char user_input[1024] = '';
    fgets(user_input, sizeof(user_input), stdin);
    user_input[strlen(user_input, -1³)] = '\0';

    printf("%s: command not found", user_input);

    return 0;
}
