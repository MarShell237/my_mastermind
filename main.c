#include "my_mastermind_lib.h"

int main(int ac, char** av){
    srand(time(NULL));
    // if -t don't exist attemps is 10 by default
    int attemps = 10;
    char* code = NULL;
    // get the arguments
    for (int i = 1; i < ac - 1; i++) {
        if(strcmp(av[i], "-c") == 0) code = av[i+1];
        if(strcmp(av[i], "-t") == 0) attemps = atoi(av[i+1]);
    }

    // generate a random code id -c don't exist
    char tmp[5];
    if (code == NULL) {
        for (int k = 0; k < 4; k++)
            tmp[k] = my_itoa(rand() % 9);
        tmp[4] = '\0';
        code = tmp;
    }

    // begin execute the game from 0 to attemps
    printf("Will you find the secret code?\nPlease enter a valid guess\n");
    for (int l = 0; l < attemps; l++) {
        printf("---\nRound %d\n", l);
        // execute one round until the user input are valid
        while (1) {
            char input[10];
            int r_output[2]; // must contain last return of read function and size of input
            get_stdin(input, r_output);

            // end the game when the user press Ctrl + d (EOF)
            // r_output[0] is last return of read
            if (r_output[0] <= 0) return 0;

            // if the input size is different of 4 or input contain characters that are not between 0 and 8 continue the round loop
            //  r_output[1] is the size of input
            if (validate_stdin(input, r_output[1]) == 1) {
                printf("Wrong input!\n");
                continue;
            }

            // if code and user input is equalds congrats the player and end the game
            if(strcmp(code, input) == 0) {
                printf("Congratz! You did it!\n");
                return 0;
            }

            // caculate and print the position of well placed and misplaced character
            calculate_placed(code, input);

            // end the round loop and go to the next round if any condition are engage
            break;
        }
    }
    // printf("the code was: %s", code);
    return 0;
}