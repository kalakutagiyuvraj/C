#include <stdio.h>

int main() {
    // Loops are used to repeat a block of code multiple times. C has three types of loops: for, while, and do-while.

    // ===============================
    // 1. FOR LOOP
    // Definition: Used when number of iterations is known
    // Syntax: for(initialization; condition; increment/decrement)
    // ===============================

    printf("=== FOR LOOP ===\n");

    // Example 1: Print 1 to 5
    for (int i = 1; i <= 5; i++)
        printf("%d ", i);
    printf("\n");

    // Example 2: Print even numbers
    for (int i = 2; i <= 10; i += 2)
        printf("%d ", i);
    printf("\n");

    // Example 3: Sum of numbers
    int sum = 0;
    for (int i = 1; i <= 5; i++)
        sum += i;
    printf("Sum = %d\n", sum);

    // Example 4: Reverse counting
    for (int i = 5; i >= 1; i--)
        printf("%d ", i);
    printf("\n\n");


    // ===============================
    // 2. WHILE LOOP
    // Definition: Executes while condition is true
    // ===============================

    printf("=== WHILE LOOP ===\n");

    // Example 1: Print 1 to 5
    int i = 1;
    while (i <= 5) {
        printf("%d ", i);
        i++;
    }
    printf("\n");

    // Example 2: Print odd numbers
    int j = 1;
    while (j <= 9) {
        printf("%d ", j);
        j += 2;
    }
    printf("\n");

    // Example 3: Sum of numbers
    int k = 1, sum2 = 0;
    while (k <= 5) {
        sum2 += k;
        k++;
    }
    printf("Sum = %d\n", sum2);

    // Example 4: Reverse counting
    int r = 5;
    while (r >= 1) {
        printf("%d ", r);
        r--;
    }
    printf("\n\n");


    // ===============================
    // 3. DO-WHILE LOOP
    // Definition: Executes at least once, then checks condition
    // ===============================

    printf("=== DO-WHILE LOOP ===\n");

    // Example 1: Print 1 to 5
    int a = 1;
    do {
        printf("%d ", a);
        a++;
    } while (a <= 5);
    printf("\n");

    // Example 2: Print even numbers
    int b = 2;
    do {
        printf("%d ", b);
        b += 2;
    } while (b <= 10);
    printf("\n");

    // Example 3: Sum of numbers
    int c = 1, sum3 = 0;
    do {
        sum3 += c;
        c++;
    } while (c <= 5);
    printf("Sum = %d\n", sum3);

    // Example 4: Reverse counting
    int d = 5;
    do {
        printf("%d ", d);
        d--;
    } while (d >= 1);
    printf("\n");

    return 0;
}