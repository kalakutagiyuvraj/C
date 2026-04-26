#include <stdio.h>
#include <string.h>
#include <ctype.h>

// ===== STRING BASICS =====
// Strings in C are arrays of characters terminated with '\0' (null character)

void example_string_declaration() {
    // Method 1: Character array
    char str1[20] = "Hello";
    
    // Method 2: Pointer to string
    char* str2 = "World";
    
    // Method 3: Single character array
    char str3[] = {'H', 'i', '\0'};
    
    printf("String 1: %s\n", str1);
    printf("String 2: %s\n", str2);
    printf("String 3: %s\n\n", str3);
}

// ===== PROBLEM 1: Count characters in a string =====
int countCharacters(char str[]) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        count++;
    }
    return count;
}

// ===== PROBLEM 2: Reverse a string =====
void reverseString(char str[]) {
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }
}

// ===== PROBLEM 3: Check if palindrome =====
int isPalindrome(char str[]) {
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        if (str[i] != str[len - 1 - i]) {
            return 0;
        }
    }
    return 1;
}

// ===== PROBLEM 4: Count vowels and consonants =====
void countVowelsConsonants(char str[]) {
    int vowels = 0, consonants = 0;
    
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]);
        if (isalpha(ch)) {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        }
    }
    printf("Vowels: %d, Consonants: %d\n", vowels, consonants);
}

// ===== PROBLEM 5: Convert to uppercase =====
void toUppercase(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        str[i] = toupper(str[i]);
    }
}

// ===== PROBLEM 6: String concatenation without strcat =====
void concatenateStrings(char dest[], char src[]) {
    int i = 0, j = 0;
    while (dest[i] != '\0') {
        i++;
    }
    while (src[j] != '\0') {
        dest[i++] = src[j++];
    }
    dest[i] = '\0';
}

// ===== PROBLEM 7: Find a character in string =====
int findCharacter(char str[], char ch) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            return i;
        }
    }
    return -1;
}

// Main function with tests
int main() {
    printf("===== STRING CONCEPTS IN C =====\n\n");
    
    example_string_declaration();
    
    // Test Problem 1
    printf("===== PROBLEM 1: Count Characters =====\n");
    char str1[] = "Programming";
    printf("String: %s\n", str1);
    printf("Length: %d\n\n", countCharacters(str1));
    
    // Test Problem 2
    printf("===== PROBLEM 2: Reverse String =====\n");
    char str2[] = "Hello";
    printf("Original: %s\n", str2);
    reverseString(str2);
    printf("Reversed: %s\n\n", str2);
    
    // Test Problem 3
    printf("===== PROBLEM 3: Check Palindrome =====\n");
    char str3[] = "racecar";
    printf("String: %s\n", str3);
    printf("Is Palindrome: %s\n\n", isPalindrome(str3) ? "Yes" : "No");
    
    // Test Problem 4
    printf("===== PROBLEM 4: Count Vowels & Consonants =====\n");
    char str4[] = "Programming";
    printf("String: %s\n", str4);
    countVowelsConsonants(str4);
    printf("\n");
    
    // Test Problem 5
    printf("===== PROBLEM 5: Convert to Uppercase =====\n");
    char str5[] = "hello world";
    printf("Original: %s\n", str5);
    toUppercase(str5);
    printf("Uppercase: %s\n\n", str5);
    
    // Test Problem 7
    printf("===== PROBLEM 7: Find Character =====\n");
    char str6[] = "Programming";
    char ch = 'g';
    printf("String: %s\n", str6);
    printf("Finding: %c\n", ch);
    int pos = findCharacter(str6, ch);
    printf("Position: %d\n", pos);
    
    return 0;
}