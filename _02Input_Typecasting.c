#include <stdio.h>

int main() {

    // ===== TAKING INPUT (5 EXAMPLES) =====

    // Taking input means accepting data from user using scanf()

    // 1. Integer input
    // %d is used for integer
    int a;
    printf("Enter integer: ");
    scanf("%d", &a);
    printf("You entered: %d\n\n", a);

    // 2. Float input
    // %f is used for float values
    float b;
    printf("Enter float: ");
    scanf("%f", &b);
    printf("You entered: %.2f\n\n", b);

    // 3. Character input
    // %c is used for single character
    // space before %c ignores previous newline
    char ch;
    printf("Enter character: ");
    scanf(" %c", &ch);
    printf("You entered: %c\n\n", ch);

    // 4. Multiple inputs
    // Taking more than one value in single scanf
    int x, y;
    printf("Enter two integers: ");
    scanf("%d %d", &x, &y);
    printf("Values: %d and %d\n\n", x, y);

    // 5. String input
    // %s is used for string (no & needed)
    char str[50];
    printf("Enter string: ");
    scanf("%s", str);
    printf("You entered: %s\n\n", str);


    // ===== TYPECASTING (5 EXAMPLES) =====

    // Typecasting means converting one data type into another

    // 1. int to float
    // Explicit conversion using (float)
    int i = 10;
    float f = (float)i;
    printf("Int to Float: %.2f\n", f);

    // 2. float to int
    // Decimal part is removed
    float p = 5.7;
    int q = (int)p;
    printf("Float to Int: %d\n", q);

    // 3. char to int (ASCII)
    // Character converted to its ASCII value
    char c = 'A';
    int ascii = (int)c;
    printf("Char to Int: %d\n", ascii);

    // 4. int division to float
    // Without typecasting result is integer
    // With typecasting gives decimal result
    int m = 5, n = 2;
    float div = (float)m / n;
    printf("Int to Float Division: %.2f\n", div);

    // 5. double to int
    // Larger data type to smaller (data loss may occur)
    double d = 9.99;
    int e = (int)d;
    printf("Double to Int: %d\n", e);

    return 0;
}