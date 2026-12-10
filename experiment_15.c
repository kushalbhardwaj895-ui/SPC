/*
 * Name: Kushal
 * Roll No: 2610990031
 * Experiment 15
 */
#include <stdio.h>

/* Part (a) */
void part_a()
{
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    switch(ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("Vowel");
            break;
        default:
            printf("Consonant");
    }
}

/* Part (b) */
void part_b()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    switch(n > 0)
    {
        case 1:
            printf("Positive");
            break;
        case 0:
            switch(n < 0)
            {
                case 1:
                    printf("Negative");
                    break;
                case 0:
                    printf("Zero");
                    break;
            }
    }
}

int main() {
    printf("\n--- Part (a) ---\n");
    part_a();
    printf("\n--- Part (b) ---\n");
    part_b();
    printf("\n");
    return 0;
}
