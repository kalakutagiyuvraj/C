#include <stdio.h>

#define ROWS 3
#define COLS 3
// 2D Arrays (Matrices) are used to store data in a tabular form. They consist of rows and columns, allowing us to represent data in a structured way. In C, we can declare a 2D array using the syntax: data_type array_name[rows][columns]. We can perform various operations on 2D arrays such as adding elements, retrieving elements, finding specific values, calculating sums, and finding maximum values.

// Function to display a 2D array
void displayArray(int arr[ROWS][COLS]) {
    printf("\nArray Contents:\n");
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }
}

// Function to find a specific element
int findElement(int arr[ROWS][COLS], int target, int *row, int *col) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (arr[i][j] == target) {
                *row = i;
                *col = j;
                return 1; // Found
            }
        }
    }
    return 0; // Not found
}

// Function to retrieve an element at specific position
int retrieveElement(int arr[ROWS][COLS], int row, int col) {
    if (row >= 0 && row < ROWS && col >= 0 && col < COLS) {
        return arr[row][col];
    }
    return -1; // Invalid position
}

// Function to add elements to array
void addElement(int arr[ROWS][COLS], int row, int col, int value) {
    if (row >= 0 && row < ROWS && col >= 0 && col < COLS) {
        arr[row][col] = value;
        printf("Element added at [%d][%d]\n", row, col);
    } else {
        printf("Invalid position!\n");
    }
}

// Question 1: Calculate sum of all elements
int sumAllElements(int arr[ROWS][COLS]) {
    int sum = 0;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            sum += arr[i][j];
        }
    }
    return sum;
}

// Question 2: Find maximum element in array
int findMax(int arr[ROWS][COLS]) {
    int max = arr[0][0];
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (arr[i][j] > max) {
                max = arr[i][j];
            }
        }
    }
    return max;
}

// Question 3: Calculate row-wise sum
void rowWiseSum(int arr[ROWS][COLS]) {
    printf("\nRow-wise Sum:\n");
    for (int i = 0; i < ROWS; i++) {
        int sum = 0;
        for (int j = 0; j < COLS; j++) {
            sum += arr[i][j];
        }
        printf("Row %d: %d\n", i, sum);
    }
}

int main() {
    // Initialize a 2D array (3x3)
    int matrix[ROWS][COLS] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    printf("===== 2D ARRAY OPERATIONS =====\n");
    printf("2D Array: A collection of elements arranged in rows and columns\n");
    printf("Access: array[row][column]\n");

    // Display original array
    displayArray(matrix);

    // OPERATION 1: Add/Set element
    printf("\n--- Operation: Add Element ---\n");
    addElement(matrix, 1, 1, 50);
    displayArray(matrix);

    // OPERATION 2: Retrieve element
    printf("\n--- Operation: Retrieve Element ---\n");
    int val = retrieveElement(matrix, 2, 2);
    printf("Element at [2][2]: %d\n", val);

    // OPERATION 3: Find element
    printf("\n--- Operation: Find Element ---\n");
    int row, col;
    if (findElement(matrix, 7, &row, &col)) {
        printf("Element 7 found at position [%d][%d]\n", row, col);
    } else {
        printf("Element not found!\n");
    }

    // QUESTION 1: Sum of all elements
    printf("\n--- Question 1: Sum of All Elements ---\n");
    printf("Total Sum: %d\n", sumAllElements(matrix));

    // QUESTION 2: Maximum element
    printf("\n--- Question 2: Maximum Element ---\n");
    printf("Maximum Element: %d\n", findMax(matrix));

    // QUESTION 3: Row-wise sum
    rowWiseSum(matrix);

    return 0;
}