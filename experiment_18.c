/*
 * Name: Kushal
 * Roll No: 2610990031
 * Experiment 18
 */
#include <stdio.h>

/* Part (a) */
void part_a() {
    int n = 10, first = 0, second = 1, next;
    for (int i = 1; i <= n; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
}

/* Part (b) */
void part_b() {
    int n, sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            sum += i;
        }
    }
    printf("Sum of even numbers till %d = %d\n", n, sum);
}

/* Part (c) */
void part_c() {
    for (int i = 1; i <= 10; i++) {
        if (i == 2) {
            continue; // Skip 2
        }
        if (i == 5) {
            goto skip_to_end; // Jump to label
        }
        if (i == 8) {
            break; // Exit loop completely
        }
        printf("%d ", i);
    }
skip_to_end:
    printf("\nReached end/label.\n");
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
