#include <stdio.h>
// Arrays are used to store multiple values of the same type in a single variable. They allow us to manage collections of data efficiently. In C, arrays have a fixed size and can be one-dimensional or multi-dimensional.
// We can perform various operations on arrays such as finding the maximum element, calculating the sum, reversing the array, and searching for an element. Below are some examples of these operations.
// ARRAY BASICS & 4 QUESTIONS
// Question 1: Find the maximum element in an array
int findMax(int arr[], int size) {
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

// Question 2: Calculate sum of all array elements
int calculateSum(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

// Question 3: Reverse an array
void reverseArray(int arr[], int size) {
    for (int i = 0; i < size / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}

// Question 4: Search for an element in array
int searchElement(int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}

// Helper function to print array
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {45, 23, 89, 12, 56, 34};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Original Array: ");
    printArray(arr, size);

    printf("\nQ1 - Maximum Element: %d\n", findMax(arr, size));

    printf("Q2 - Sum of Elements: %d\n", calculateSum(arr, size));

    printf("Q3 - Reversed Array: ");
    reverseArray(arr, size);
    printArray(arr, size);

    printf("Q4 - Search for 56: Index = %d\n", searchElement(arr, size, 56));

    return 0;
}