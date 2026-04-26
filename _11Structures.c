#include <stdio.h>
#include <string.h>

// Structures in C are user-defined data types that allow us to group different types of variables under a single name. They are useful for representing complex data and organizing related information together. A structure can contain variables of different types, including other structures (nested structures). We can define a structure using the 'struct' keyword followed by the structure name and its members enclosed in curly braces.

// Basic Structure Definition
struct Student {
    int rollNo;
    char name[50];
    float gpa;
    char branch[30];
};

// Structure with nested structure
struct Address {
    char city[30];
    char state[30];
    int zipcode;
};

struct Person {
    char name[50];
    int age;
    struct Address addr;
};

// Example 1: Basic Structure Usage
void example1_basicStructure() {
    printf("\n=== Example 1: Basic Structure ===\n");
    struct Student s1;
    
    s1.rollNo = 101;
    strcpy(s1.name, "John Doe");
    s1.gpa = 3.8;
    strcpy(s1.branch, "Computer Science");
    
    printf("Roll No: %d\n", s1.rollNo);
    printf("Name: %s\n", s1.name);
    printf("GPA: %.2f\n", s1.gpa);
    printf("Branch: %s\n", s1.branch);
}

// Example 2: Array of Structures
void example2_arrayOfStructures() {
    printf("\n=== Example 2: Array of Structures ===\n");
    struct Student students[3] = {
        {101, "Alice", 3.9, "CSE"},
        {102, "Bob", 3.7, "ECE"},
        {103, "Charlie", 3.5, "Mechanical"}
    };
    
    for (int i = 0; i < 3; i++) {
        printf("Student %d: %s - GPA: %.2f\n", 
               students[i].rollNo, students[i].name, students[i].gpa);
    }
}

// Example 3: Structures with Pointers
void example3_pointersToStructures() {
    printf("\n=== Example 3: Pointers to Structures ===\n");
    struct Student s1 = {104, "David", 3.6, "IT"};
    struct Student *ptr = &s1;
    
    printf("Using pointer - Name: %s, GPA: %.2f\n", ptr->name, ptr->gpa);
}

// Example 4: Nested Structure
void example4_nestedStructure() {
    printf("\n=== Example 4: Nested Structure ===\n");
    struct Person p1;
    strcpy(p1.name, "Emma");
    p1.age = 25;
    strcpy(p1.addr.city, "Delhi");
    strcpy(p1.addr.state, "Delhi");
    p1.addr.zipcode = 110001;
    
    printf("Name: %s, Age: %d\n", p1.name, p1.age);
    printf("Address: %s, %s - %d\n", p1.addr.city, p1.addr.state, p1.addr.zipcode);
}

// Problem 1: Find student with highest GPA
void problem1_highestGPA() {
    printf("\n=== Problem 1: Student with Highest GPA ===\n");
    struct Student students[4] = {
        {101, "Alice", 3.9, "CSE"},
        {102, "Bob", 3.7, "ECE"},
        {103, "Charlie", 3.95, "Mechanical"},
        {104, "David", 3.5, "IT"}
    };
    
    int maxIndex = 0;
    for (int i = 1; i < 4; i++) {
        if (students[i].gpa > students[maxIndex].gpa) {
            maxIndex = i;
        }
    }
    
    printf("Highest GPA: %s with %.2f\n", students[maxIndex].name, students[maxIndex].gpa);
}

// Problem 2: Calculate average GPA
void problem2_averageGPA() {
    printf("\n=== Problem 2: Average GPA ===\n");
    struct Student students[3] = {
        {101, "Alice", 3.9, "CSE"},
        {102, "Bob", 3.7, "ECE"},
        {103, "Charlie", 3.5, "Mechanical"}
    };
    
    float sum = 0;
    for (int i = 0; i < 3; i++) {
        sum += students[i].gpa;
    }
    
    printf("Average GPA: %.2f\n", sum / 3);
}

int main() {
    printf("========== C STRUCTURES LEARNING ==========\n");
    
    example1_basicStructure();
    example2_arrayOfStructures();
    example3_pointersToStructures();
    example4_nestedStructure();
    problem1_highestGPA();
    problem2_averageGPA();
    
    return 0;
}