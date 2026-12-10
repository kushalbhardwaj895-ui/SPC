/*
 * Name: Kushal
 * Roll No: 2610990031
 * Experiment 6
 */
#include <stdio.h>
int main() {
    int score = 95;
    unsigned int positive_only = 10;
    float price = 5.5f;
    char letter = 'A';
    printf("--- Sizes ---\n");
    printf("Size of int   : %zu byte(s)\n", sizeof(score));
    printf("Size of float : %zu byte(s)\n", sizeof(price));
    printf("Size of char  : %zu byte(s)\n\n", sizeof(letter));
    int a = 10;
    int b = 4;
    printf("--- Math ---\n");
    printf("Add      : %d + %d = %d\n", a, b, a + b);
    printf("Subtract : %d - %d = %d\n", a, b, a - b);
    printf("Multiply : %d * %d = %d\n", a, b, a * b);
    printf("Divide   : %d / %d = %d\n", a, b, a / b);
      return 0;
}
