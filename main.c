#include <stdio.h>
#include "string.h"
#include "stdlib.h"

int main(int ac, char** av){
    int attemps = 10;
    char* code = "1234";
    for (int i = 1; i < ac - 1; i++) {
        if(strcmp(av[i], "-c") == 0) {
            // printf("-c ,i: %d, i+1: %d, av[i+1]: %s\n", i, i+1, av[i+1]);
            // strcpy(code, av[i+1]);
            code = av[i+1];
        }
        // else strcpy(code, "1234");   

        if(strcmp(av[i], "-t") == 0) attemps = atoi(av[i+1]);
        // else attemps = 10;

        // printf("i: %d\n", i);
        // printf("av[i]: %s\n", av[i]);

    }

    printf("code: %s, attemps: %d\n", code, attemps);
    // printf("Will you find the secret code?\nPlease enter a valid guess\n");
    return 0;
}