#include <stdio.h>
#include "string.h"
#include "stdlib.h"
#include "time.h"
#include <unistd.h>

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

int validate_stdin(char* input, int index){
    if(index != 4) return 1;

    for (int t = 0; t < index; t++) 
        if (input[t] < '0' || input[t] > '8') return 1;

    return 0;
}

// void my_strcpy(char* a, char* b, int a_size){
//     for (int i = 0; i < a_size; i++) {
//         a[i] = b[i];
//     }
// }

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

    // printf("code: %s, attemps: %d\n", code, attemps);
    printf("Will you find the secret code?\nPlease enter a valid guess\n");
    for (int l = 0; l < attemps; l++) {
        printf("---\nRound %d\n", l);
        while (1) {
            // printf(">");
            char c;
            int read_output = 1;
            int index = 0;
            char input[100];
            while (read_output > 0) {
                read_output = read(0, &c, 1);
                if(c == '\n') break;
                if(index < 10){
                    input[index] = c;
                    index++;
                }
            }
            input[index] = '\0';
            if (read_output <= 0) {
                return 0;
            }
            // if(index != 4){
            //     printf("Wrong input!\n");
            //     continue;
            // }
            // for (int t = 0; t < index; t++) {
            //     if (input[t] < '0' || input[t] > '8') {
            //         printf("Wrong input!\n");
            //         continue;
            //     }
            // }
            // printf("COMPARE {%d}\n", strcmp(code, input));

            if (validate_stdin(input, index) == 1) {
                printf("Wrong input!\n");
                continue;
            }

            if(strcmp(code, input) == 0) {
                printf("Congratz! You did it!\n");
                return 0;
            }

            int well_placed = 0;
            int misplaced = 0;
            for (int t = 0; t < 4; t++) {
                if (code[t] == input[t]) well_placed++;
                for (int u = 0; u < 4; u++)
                    if (code[t] == input[u] && t != u) {
                        misplaced++;
                        input[u] = '9';
                    }
            }
            printf("Well placed pieces: %d\nMisplaced pieces: %d\n", well_placed, misplaced);

            break;
        }
    }
    // printf("the code was: %s", code);
    return 0;
}