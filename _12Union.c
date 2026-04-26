#include <stdio.h>
#include <string.h>

// Unions in C are similar to structures but with a key difference: all members of a union share the same memory location. This means that at any given time, a union can only hold a value for one of its members. The size of a union is determined by the size of its largest member. Unions are useful when you want to store different types of data but only need to use one type at a time, such as in cases where you want to save memory or represent a value that can be of multiple types.

// ===== BASIC UNION EXAMPLE =====
union Student {
    int id;
    float gpa;
    char grade;
};

// ===== NESTED UNION EXAMPLE =====
union Data {
    int integer;
    float floating;
    char character;
};

struct Employee {
    char name[50];
    union Data info;
};

// ===== PROBLEM 1: Size and Memory Sharing =====
void problem1() {
    printf("\n===== PROBLEM 1: Size and Memory Sharing =====\n");
    union Student s1;
    
    printf("Size of union Student: %lu bytes\n", sizeof(union Student));
    printf("Size of int: %lu bytes\n", sizeof(int));
    printf("Size of float: %lu bytes\n", sizeof(float));
    printf("Size of char: %lu bytes\n", sizeof(char));
    
    s1.id = 101;
    printf("\nAfter s1.id = 101: id=%d, gpa=%f, grade=%c\n", s1.id, s1.gpa, s1.grade);
    
    s1.gpa = 3.5;
    printf("After s1.gpa = 3.5: id=%d, gpa=%f, grade=%c\n", s1.id, s1.gpa, s1.grade);
}

// ===== PROBLEM 2: Memory Address =====
void problem2() {
    printf("\n===== PROBLEM 2: Memory Address =====\n");
    union Data d;
    
    printf("Address of d.integer: %p\n", (void*)&d.integer);
    printf("Address of d.floating: %p\n", (void*)&d.floating);
    printf("Address of d.character: %p\n", (void*)&d.character);
    printf("\nAll members share the same memory location!\n");
}

// ===== PROBLEM 3: Storing Different Data Types =====
void problem3() {
    printf("\n===== PROBLEM 3: Storing Different Data Types =====\n");
    union Data d;
    
    d.integer = 10;
    printf("d.integer = 10: %d\n", d.integer);
    
    d.floating = 3.14;
    printf("After d.floating = 3.14:\n");
    printf("  d.integer: %d (corrupted)\n", d.integer);
    printf("  d.floating: %.2f\n", d.floating);
}

// ===== PROBLEM 4: Union vs Structure =====
void problem4() {
    printf("\n===== PROBLEM 4: Union vs Structure =====\n");
    
    union Data u;
    struct {
        int integer;
        float floating;
        char character;
    } s;
    
    printf("Size of union Data: %lu bytes\n", sizeof(u));
    printf("Size of equivalent struct: %lu bytes\n", sizeof(s));
    printf("\nUnions save memory when only one member is used at a time!\n");
}

// ===== PROBLEM 5: Practical Application =====
void problem5() {
    printf("\n===== PROBLEM 5: Practical Application (Hardware Register) =====\n");
    
    union Register {
        int full_value;
        struct {
            char byte1;
            char byte2;
            char byte3;
            char byte4;
        } bytes;
    } reg;
    
    reg.full_value = 0x12345678;
    printf("Full value: 0x%X\n", reg.full_value);
    printf("Byte 1: 0x%X\n", (unsigned char)reg.bytes.byte1);
    printf("Byte 2: 0x%X\n", (unsigned char)reg.bytes.byte2);
}

int main() {
    problem1();
    problem2();
    problem3();
    problem4();
    problem5();
    
    return 0;
}