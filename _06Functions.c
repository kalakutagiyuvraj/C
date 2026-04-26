#include <stdio.h>
// Functions are reusable blocks of code that perform a specific task. They help in breaking down complex problems into smaller, manageable pieces and promote code reusability.


// ===== 1. FUNCTION DECLARATION (Prototype) =====
int add(int a, int b);
void greet(void);
float calculateArea(float radius);

// ===== 2. FUNCTION DEFINITION =====
// Simple function with return type
int add(int a, int b) {
    return a + b;
}

// Function with no parameters and no return
void greet(void) {
    printf("Hello, Welcome to C Functions!\n");
}

// Function with parameters and return value
float calculateArea(float radius) {
    return 3.14 * radius * radius;
}

// ===== 3. FUNCTION WITH MULTIPLE PARAMETERS =====
int multiply(int x, int y) {
    return x * y;
}

// ===== 4. PASS BY VALUE =====
void incrementValue(int num) {
    num++;  // Only changes local copy, not original
    printf("Inside function: %d\n", num);
}

// ===== 5. PASS BY REFERENCE (using pointers) =====
void incrementReference(int *num) {
    (*num)++;  // Changes original value
    printf("Inside function: %d\n", *num);
}

// ===== 6. FUNCTION RETURNING MULTIPLE VALUES (via pointers) =====
void getQuotientRemainder(int dividend, int divisor, int *quotient, int *remainder) {
    *quotient = dividend / divisor;
    *remainder = dividend % divisor;
}

// ===== 7. RECURSIVE FUNCTION =====
int factorial(int n) {
    if (n <= 1)
        return 1;
    return n * factorial(n - 1);
}

// ===== 8. ARRAY AS FUNCTION PARAMETER =====
int sumArray(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

// ===== 9. MAIN FUNCTION =====
int main(void) {
    printf("===== C FUNCTIONS DEMONSTRATION =====\n\n");

    // 1. Simple function call
    printf("1. Add Function:\n");
    int result = add(10, 20);
    printf("Result: %d\n\n", result);

    // 2. Void function
    printf("2. Greet Function:\n");
    greet();
    printf("\n");

    // 3. Calculate area
    printf("3. Area Calculation:\n");
    float area = calculateArea(5);
    printf("Area with radius 5: %.2f\n\n", area);

    // 4. Pass by value
    printf("4. Pass by Value:\n");
    int value = 5;
    printf("Before: %d\n", value);
    incrementValue(value);
    printf("After: %d (unchanged)\n\n", value);

    // 5. Pass by reference
    printf("5. Pass by Reference:\n");
    int refValue = 5;
    printf("Before: %d\n", refValue);
    incrementReference(&refValue);
    printf("After: %d (changed)\n\n", refValue);

    // 6. Multiple return values
    printf("6. Quotient and Remainder:\n");
    int q, r;
    getQuotientRemainder(17, 5, &q, &r);
    printf("17 / 5 = %d, Remainder = %d\n\n", q, r);

    // 7. Recursive function
    printf("7. Factorial:\n");
    int fact = factorial(5);
    printf("Factorial of 5: %d\n\n", fact);

    // 8. Array as parameter
    printf("8. Sum of Array:\n");
    int arr[] = {1, 2, 3, 4, 5};
    int arraySize = 5;
    int arraySum = sumArray(arr, arraySize);
    printf("Sum: %d\n\n", arraySum);

    return 0;
}