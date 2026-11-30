#include "stdio.h"
#include "unistd.h"

// it was forbiden to use itoa from stdlib so a write my own only for character from 0 to 8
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

// read the standard input to get the player answer with read function 
// it's provide the string of input, the last return of read, and the size of input
void get_stdin(char input[10], int r_output[2]){
    char c;
    int read_output = 1;
    int index = 0;
    while (read_output > 0) {
        read_output = read(0, &c, 1);
        if(c == '\n') break;
        if(index < 10){
            input[index] = c;
            index++;
        }
    }
    input[index] = '\0';
    r_output[0] = read_output;
    r_output[1] = index;
}

// if the input size is different of 4 or input contain characters that are not between 0 and 8 return 
// false (1) else return true (0)
int validate_stdin(char* input, int index){
    if(index != 4) return 1;

    for (int t = 0; t < index; t++) 
        if (input[t] < '0' || input[t] > '8') return 1;

    return 0;
}

void calculate_placed(char* code, char* input){
    int well_placed = 0;
    int misplaced = 0;

    // clone code content to not delete it in memory
    char code_cloned[5];
    for (int y = 0 ; y < 4; y++) 
        code_cloned[y] = code[y];
    code_cloned[4] = '\0';

    for (int t = 0; t < 4; t++)
        // if code_cloned[i] == input[i] so the character at position i is well placed by the player
        // delete this position by add * in code and @ in input
        if (code_cloned[t] == input[t]) {
            well_placed++;
            code_cloned[t] = '*';
            input[t] = '@';
        }

    for (int v = 0; v < 4; v++) {
        // for any character in code_cloned, i found if this character exist in input player code_cloned[t] == input[u],
        // then delete position found position v in code and u in input
        for (int u = 0; u < 4; u++)
            if (code_cloned[v] == input[u]) {
                misplaced++;
                code_cloned[v] = '#';
                input[u] = '+';
            }
    }

    printf("Well placed pieces: %d\nMisplaced pieces: %d\n", well_placed, misplaced);
}