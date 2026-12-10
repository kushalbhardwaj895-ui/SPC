/*
 * Name: Kushal
 * Roll No: 2610990031
 * Experiment 16
 */
#include <stdio.h>

/* Part (a) */
void part_a()
{
    int i, j;
    for(i = 1; i <= 6; i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
}

/* Part (b) */
void part_b()
{
    int i, j;
    for(i = 1; i <= 6; i++)
    {
        for(j = 1; j <= 6-i; j++)
        {
            printf("  ");
        }
        for(j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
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
