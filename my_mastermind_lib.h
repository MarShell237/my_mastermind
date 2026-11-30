#ifndef MY_MASTERMIND_H
#define MY_MASTERMIND_H
#include "stdio.h"
#include "string.h"
#include "stdlib.h"
#include "time.h"

char my_itoa(int my_integer);
void get_stdin(char input[10], int r_output[2]);
int validate_stdin(char* input, int index);
void calculate_placed(char* code, char* input);

#endif