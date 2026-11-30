#include "stdio.h"
#include "unistd.h"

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

int validate_stdin(char* input, int index){
    if(index != 4) return 1;

    for (int t = 0; t < index; t++) 
        if (input[t] < '0' || input[t] > '8') return 1;

    return 0;
}

void calculate_placed(char* code, char* input){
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
}