#include <stdio.h>
#include "string.h"
#include "stdlib.h"
#include "time.h"

char my_itoa(int my_integer){
    switch (my_integer) {
        case 0: return '0'; break;
        case 1: return '1'; break;
        case 2: return '2'; break;
        case 3: return '3'; break;
        case 4: return '4'; break;
        case 5: return '5'; break;
        case 6: return '6'; break;
        case 7: return '7'; break;
        case 8: return '8'; break;
        default: return '\0';
    }
}

int main(int ac, char** av){
    srand(time(NULL));
    int attemps = 10;
    char* code = NULL;
    for (int i = 1; i < ac - 1; i++) {
        if(strcmp(av[i], "-c") == 0) code = av[i+1];
        if(strcmp(av[i], "-t") == 0) attemps = atoi(av[i+1]);
    }

    if (code == NULL) {
        char tmp[5];
        for (int k = 0; k < 4; k++)
            tmp[k] = my_itoa(rand() % 9);
        tmp[4] = '\0';
        code = tmp;
    }

    printf("code: %s, attemps: %d\n", code, attemps);
    printf("Will you find the secret code?\nPlease enter a valid guess\n");
    return 0;
}