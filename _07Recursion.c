#include <stdio.h>
// Recursion is a programming technique where a function calls itself to solve a problem. It typically involves a base case to stop the recursion and a recursive case that breaks the problem into smaller subproblems.

// Problem 1: Calculate Factorial
int factorial(int n) {
    if (n <= 1)
        return 1;
    return n * factorial(n - 1);
}

// Problem 2: Calculate Fibonacci Number
int fibonacci(int n) {
    if (n <= 1)
        return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// Problem 3: Sum of Natural Numbers
int sumOfNatural(int n) {
    if (n == 0)
        return 0;
    return n + sumOfNatural(n - 1);
}

// Problem 4: Power of a Number
int power(int base, int exp) {
    if (exp == 0)
        return 1;
    return base * power(base, exp - 1);
}

// Problem 5: Count Digits in a Number
int countDigits(int n) {
    if (n == 0)
        return 0;
    return 1 + countDigits(n / 10);
}

int main() {
    printf("Factorial of 5: %d\n", factorial(5));
    printf("Fibonacci of 7: %d\n", fibonacci(7));
    printf("Sum of first 5 natural numbers: %d\n", sumOfNatural(5));
    printf("2 power 5: %d\n", power(2, 5));
    printf("Number of digits in 12345: %d\n", countDigits(12345));
    
    return 0;
}