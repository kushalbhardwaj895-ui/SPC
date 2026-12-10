/*
 * Name: Kushal
 * Roll No: 2610990031
 * Experiment 20
 */
#include <stdio.h>
#include <math.h>

/* Part (a) */
unsigned long long factorial(int n) {
    unsigned long long fact = 1;
    for (int i = 2; i <= n; i++) {
        fact *= i;
    }
    return fact;
}
void part_a() {
    int num;
    printf("Enter a non-negative integer: ");
    scanf("%d", &num);
    if (num < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        printf("Factorial of %d = %llu\n", num, factorial(num));
    }
}

/* Part (b) */
int isPrime(int num) {
    if (num <= 1) {
        return 0;
    }
    int limit = (int)sqrt((double)num);
    for (int i = 2; i <= limit; i++) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;
}
void part_b() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (isPrime(num)) {
        printf("%d is a prime number.\n", num);
    } else {
        printf("%d is not a prime number.\n", num);
    }
}

/* Part (c) */
void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}
void part_c() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swap:  a = %d, b = %d\n", a, b);
}

int main() {
    printf("\n--- Part (a) ---\n");
    part_a();
    printf("\n--- Part (b) ---\n");
    part_b();
    printf("\n--- Part (c) ---\n");
    part_c();
    printf("\n");
    return 0;
}
