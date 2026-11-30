#include "my_mastermind_lib.h"

int main(int ac, char** av){
    srand(time(NULL));
    int attemps = 10;
    char* code = NULL;
    for (int i = 1; i < ac - 1; i++) {
        if(strcmp(av[i], "-c") == 0) code = av[i+1];
        if(strcmp(av[i], "-t") == 0) attemps = atoi(av[i+1]);
    }

    char tmp[5];
    if (code == NULL) {
        for (int k = 0; k < 4; k++)
            tmp[k] = my_itoa(rand() % 9);
        tmp[4] = '\0';
        code = tmp;
    }

    printf("Will you find the secret code?\nPlease enter a valid guess\n");
    for (int l = 0; l < attemps; l++) {
        printf("---\nRound %d\n", l);
        while (1) {
            char input[10];
            int r_output[2];
            get_stdin(input, r_output);

            if (r_output[0] <= 0) return 0;

            if (validate_stdin(input, r_output[1]) == 1) {
                printf("Wrong input!\n");
                continue;
            }

            if(strcmp(code, input) == 0) {
                printf("Congratz! You did it!\n");
                return 0;
            }

            calculate_placed(code, input);

            break;
        }
    }
    return 0;
}