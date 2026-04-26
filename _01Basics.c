#include <stdio.h>

// Function Declaration (tells compiler that function exists)
int add(int x, int y);

int main() {

    // 1. VARIABLES & DATA TYPES
    // Variables are used to store data
    // int -> integer, float -> decimal, char -> single character
    int a = 10, b = 5;
    float x = 5.5, y = 2.0;
    char ch = 'A';

    printf("VARIABLES & DATA TYPES\n");
    printf("Integer a = %d, b = %d\n", a, b);
    printf("Float x = %.2f, y = %.2f\n", x, y);
    printf("Character ch = %c\n\n", ch);

    // 2. ARITHMETIC OPERATIONS
    // Used to perform basic mathematical calculations
    // + (add), - (subtract), * (multiply), / (divide), % (modulus)
    printf("=== ARITHMETIC OPERATIONS ===\n");
    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    printf("Modulus: %d\n\n", a % b);

    // 3. RELATIONAL OPERATORS
    // Used to compare values, result is 1 (true) or 0 (false)
    printf("=== RELATIONAL OPERATORS ===\n");
    printf("a > b : %d\n", a > b);
    printf("a < b : %d\n", a < b);
    printf("a == b : %d\n\n", a == b);

    // 4. LOGICAL OPERATORS
    // Used to combine conditions
    // && (AND), || (OR), ! (NOT)
    printf("=== LOGICAL OPERATORS ===\n");
    printf("(a > 5 && b < 10): %d\n", (a > 5 && b < 10));
    printf("(a < 5 || b < 10): %d\n", (a < 5 || b < 10));
    printf("!(a > b): %d\n\n", !(a > b));

    // 5. IF-ELSE
    // Used for decision making
    printf("=== IF-ELSE ===\n");
    if (a > b) {
        printf("a is greater than b\n\n");
    } else {
        printf("b is greater than a\n\n");
    }

    // 6. SWITCH CASE
    // Used to select one option from many
    printf("=== SWITCH CASE ===\n");
    int choice = 2;
    switch (choice) {
        case 1:
            printf("Choice is 1\n");
            break;
        case 2:
            printf("Choice is 2\n");
            break;
        default:
            printf("Invalid choice\n");
    }
    printf("\n");

    // 7. LOOPS
    // Loops are used to repeat a block of code

    // FOR LOOP (used when number of iterations is known)
    printf("=== FOR LOOP ===\n");
    for (int i = 1; i <= 5; i++) {
        printf("%d ", i);
    }
    printf("\n\n");

    // WHILE LOOP (checks condition before execution)
    printf("=== WHILE LOOP ===\n");
    int i = 1;
    while (i <= 5) {
        printf("%d ", i);
        i++;
    }
    printf("\n\n");

    // DO-WHILE LOOP (runs at least once)
    printf("=== DO-WHILE LOOP ===\n");
    int j = 1;
    do {
        printf("%d ", j);
        j++;
    } while (j <= 5);
    printf("\n\n");

    // 8. ARRAY
    // Collection of elements of same data type
    printf("=== ARRAY ===\n");
    int arr[5] = {1, 2, 3, 4, 5};
    for (int k = 0; k < 5; k++) {
        printf("%d ", arr[k]);
    }
    printf("\n\n");

    // 9. STRING
    // Array of characters ending with '\0'
    printf("=== STRING ===\n");
    char str[] = "Hello C";
    printf("%s\n\n", str);

    // 10. FUNCTIONS (CALLING)
    // Function is a reusable block of code
    printf("=== FUNCTION CALL ===\n");
    int result = add(a, b);
    printf("Sum using function = %d\n\n", result);

    // 11. USER INPUT
    // scanf is used to take input from user
    printf("=== USER INPUT ===\n");
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("You entered: %d\n\n", num);

    // 12. EVEN OR ODD CHECK
    // Checking condition using modulus operator
    printf("=== EVEN OR ODD ===\n");
    if (num % 2 == 0)
        printf("Even Number\n\n");
    else
        printf("Odd Number\n\n");

    // 13. FACTORIAL USING LOOP
    // Factorial = n * (n-1) * ... * 1
    printf("=== FACTORIAL ===\n");
    int fact = 1;
    for (int f = 1; f <= num; f++) {
        fact *= f;
    }
    printf("Factorial of %d = %d\n\n", num, fact);

    return 0;
}

// FUNCTION DEFINITION
// Adds two numbers and returns result
int add(int x, int y) {
    return x + y;
}