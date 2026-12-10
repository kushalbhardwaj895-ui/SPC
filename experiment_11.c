/*
 * Name: Kushal
 * Roll No: 2610990031
 * Experiment 11
 */
#include <stdio.h>
int main() {
    int n = 10; 
    int sum = 0;
    int i = 1; 
    while (i <= n) {
        sum += i; 
        i++;     
    }
    printf("Sum of the first %d natural numbers is: %d\n", n, sum);
    return 0;
}
