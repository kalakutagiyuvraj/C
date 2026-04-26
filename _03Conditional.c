#include <stdio.h>

int main() {
    // A conditional statement checks a condition and controls the flow of the program based on the result.
    // Types of Conditional Statements in C
    // if
    // if-else
    // else-if ladder
    // nested if
    // switch
    // ternary operator (?:)
    
    // ===============================
    // 1. IF STATEMENT
    // Definition: Executes block only if condition is true
    // ===============================

    printf("=== IF STATEMENT ===\n");

    // Example 1
    int a = 10;
    if (a > 5)
        printf("a is greater than 5\n");

    // Example 2
    int b = -3;
    if (b < 0)
        printf("b is negative\n");

    // Example 3
    int num = 4;
    if (num % 2 == 0)
        printf("Even number\n");

    // Example 4
    int age = 20;
    if (age >= 18)
        printf("Eligible to vote\n\n");


    // ===============================
    // 2. IF-ELSE STATEMENT
    // Definition: Chooses between two blocks
    // ===============================

    printf("=== IF-ELSE ===\n");

    // Example 1
    int x = 5;
    if (x % 2 == 0)
        printf("Even\n");
    else
        printf("Odd\n");

    // Example 2
    int marks = 35;
    if (marks >= 40)
        printf("Pass\n");
    else
        printf("Fail\n");

    // Example 3
    int n = 0;
    if (n > 0)
        printf("Positive\n");
    else
        printf("Zero or Negative\n");

    // Example 4
    int y = 15;
    if (y > 10)
        printf("Greater than 10\n");
    else
        printf("Less or equal to 10\n\n");


    // ===============================
    // 3. ELSE-IF LADDER
    // Definition: Checks multiple conditions sequentially
    // ===============================

    printf("=== ELSE-IF LADDER ===\n");

    // Example 1
    int m = 75;
    if (m >= 90)
        printf("Grade A\n");
    else if (m >= 75)
        printf("Grade B\n");
    else if (m >= 50)
        printf("Grade C\n");
    else
        printf("Fail\n");

    // Example 2
    int day = 3;
    if (day == 1)
        printf("Monday\n");
    else if (day == 2)
        printf("Tuesday\n");
    else if (day == 3)
        printf("Wednesday\n");
    else
        printf("Invalid\n");

    // Example 3
    int temp = 30;
    if (temp > 40)
        printf("Very Hot\n");
    else if (temp > 25)
        printf("Warm\n");
    else
        printf("Cool\n");

    // Example 4
    int num2 = -5;
    if (num2 > 0)
        printf("Positive\n");
    else if (num2 == 0)
        printf("Zero\n");
    else
        printf("Negative\n\n");


    // ===============================
    // 4. NESTED IF
    // Definition: if inside another if
    // ===============================

    printf("=== NESTED IF ===\n");

    // Example 1
    int p = 20;
    if (p > 10) {
        if (p < 30)
            printf("Between 10 and 30\n");
    }

    // Example 2
    int num3 = 8;
    if (num3 % 2 == 0) {
        if (num3 > 5)
            printf("Even and greater than 5\n");
    }

    // Example 3
    int age2 = 25;
    if (age2 >= 18) {
        if (age2 < 60)
            printf("Adult\n");
    }

    // Example 4
    int val = -2;
    if (val != 0) {
        if (val > 0)
            printf("Positive\n");
        else
            printf("Negative\n");
    }
    printf("\n");


    // ===============================
    // 5. SWITCH CASE
    // Definition: Selects one case from multiple options
    // ===============================

    printf("=== SWITCH CASE ===\n");

    // Example 1
    int choice = 2;
    switch (choice) {
        case 1: printf("One\n"); break;
        case 2: printf("Two\n"); break;
        default: printf("Invalid\n");
    }

    // Example 2
    char ch = 'A';
    switch (ch) {
        case 'A': printf("Excellent\n"); break;
        case 'B': printf("Good\n"); break;
        default: printf("Average\n");
    }

    // Example 3
    int num4 = 3;
    switch (num4) {
        case 1: printf("Sunday\n"); break;
        case 2: printf("Monday\n"); break;
        case 3: printf("Tuesday\n"); break;
        default: printf("Invalid\n");
    }

    // Example 4
    int op = 1, a1 = 10, b1 = 5;
    switch (op) {
        case 1: printf("Add: %d\n", a1 + b1); break;
        case 2: printf("Sub: %d\n", a1 - b1); break;
        default: printf("No operation\n");
    }

    // ===============================
    // TERNARY OPERATOR (?:)
    // Definition: Short form of if-else
    // Syntax: (condition) ? true_value : false_value;
    // ===============================

    printf("=== TERNARY OPERATOR ===\n");

    // Example 1: Even or Odd
    int a = 10;
    (a % 2 == 0) ? printf("Even\n") : printf("Odd\n");

    // Example 2: Maximum of two numbers
    int x = 5, y = 8;
    int max = (x > y) ? x : y;
    printf("Max = %d\n", max);

    // Example 3: Positive or Negative
    int num = -3;
    (num >= 0) ? printf("Positive\n") : printf("Negative\n");

    // Example 4: Pass or Fail
    int marks = 35;
    (marks >= 40) ? printf("Pass\n") : printf("Fail\n");



// Intermediate Level (Questions are from AI).
// 1. Check Leap Year
// Write a C program to check whether a given year is a leap year or not using conditional statements.

int year;
printf("Enter year : ");
scanf("%d", &year);
if(year%4 == 0 ){
    printf("It is a leap year");
} else if(year%100==0 || year%400==0){
    printf("It is a leap year");
}else {
    printf("It is not a leap year");
}

// 2. Find Greatest of Three Numbers
// Write a C program to input three numbers and print the largest among them using if-else.
// printf("Enter 3 numbers : ");
int num1, num2, num3;
scanf("%d%d%d", &num1, &num2, &num3);

if(num1 > num2 && num1 > num3){
    printf("%d is greatest.", num1);
} else if(num2 > num1 && num2 > num3){
    printf("%d is greatest.", num2);
}else{
    printf("%d is greatest.", num3);
}

// 🔹 Advanced Level
// 3. Electricity Bill Calculation
// Write a C program to calculate electricity bill based on units consumed:
// First 100 units → ₹5/unit
// Next 100 units → ₹7/unit
// Above 200 units → ₹10/unit
// Use conditional statements.

int units;
printf("Enter number of units : ");
scanf("%d", &units);
if(units >= 0 && units <= 100){
    printf("%d units has been used(Rs. 5/unit).", units);
    units = units * 5;
    printf("\nBill : Rs. %d", units);
} else if(units >= 101 && units <= 200){
    printf("%d units has been used(Rs. 7/unit).", units);
    units = units * 7;
    printf("\nBill : Rs. %d", units);
}  else{
    printf("%d units has been used(Rs. 10/unit).", units);
    units = units * 10;
    printf("\nBill : Rs. %d", units);
}

// 4. Grade Calculator (Else-if Ladder)
// Write a C program to assign grade based on marks:
// 90+ → Grade A
// 75–89 → Grade B
// 50–74 → Grade C
// Below 50 → Fail
// Also print "Distinction" if marks > 85.
int marks;
printf("Enter your marks : ");
scanf("%d", &marks);
if(marks < 50){
    printf("Sorry! You are fail.");
} else if(marks>=50 && marks<=74){
    printf("You got C grade");
} else if(marks >=75 && marks <= 89){
    printf("You have got B Grade");
    if(marks>85){
        printf(" with 'Distinction'");
    }
} else if(marks>=90 && marks <=100){
    printf("Congratulations you have got A grade with 'Distinction'.");
}else {
    printf("Please enter valid marks.");
}

// 5. Menu Driven Calculator (Switch + Conditions)
// Write a C program using switch case for:
// Addition
// Subtraction
// Multiplication
// Division
// Take two numbers as input and perform operation based on user choice.
// Handle division by zero using condition.
int num1, num2;
printf("Please enter 2 numbers for operations: ");
scanf("%d%d", &num1, &num2);
printf("1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n");
printf("Enter your choice : ");
int ch;
scanf("%d", &ch);

switch (ch){
    case 1: printf("Sum : %d + %d = %d", num1, num2, (num1 + num2)); 
    break;
    case 2: printf("Sub : %d - %d = %d", num1, num2, (num1 - num2));
    break;
    case 3: printf("Prod : %d x %d = %d", num1, num2, (num1 * num2));
    break;
    case 4: if(num1 == 0){
        printf("Div : %d / %d = 0", num1, num2);
    } else if(num2 == 0){
        printf("Div : %d / %d = undefined", num1, num2);
    } else{
        printf("Div : %d / %d = %d", num1, num2, (num1 / num2));
    }
    break;
}


    return 0;
}