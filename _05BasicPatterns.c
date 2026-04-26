#include <stdio.h>

// Pattern 1: Right Triangle with Stars
void rightTriangle(int n) {
    printf("Pattern 1: Right Triangle\n");
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    printf("\n");
}

// Pattern 2: Square Pattern
void square(int n) {
    printf("Pattern 2: Square\n");
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            printf("* ");
        }
        printf("\n");
    }
    printf("\n");
}

// Pattern 3: Left Triangle Pattern
void leftTriangle(int n) {
    printf("Pattern 3: Left Triangle\n");
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n - i; j++) {
            printf("  ");
        }
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    printf("\n");
}

// Pattern 4: Diamond Pattern
void diamond(int n) {
    printf("Pattern 4: Diamond\n");
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n - i; j++) {
            printf(" ");
        }
        for (int j = 1; j <= 2 * i - 1; j++) {
            printf("*");
        }
        printf("\n");
    }
}

int main() {
    int rows = 5;
    
    rightTriangle(rows);
    square(rows);
    leftTriangle(rows);
    diamond(rows);
    
    return 0;
}