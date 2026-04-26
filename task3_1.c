#include <stdio.h>

int main() {
    // 1. Declare and assign an integer (whole numbers)
    int myAge = 25;

    // 2. Declare and assign a float (decimal numbers)
    float myScore = 92.5;

    // 3. Declare and assign a char (single character)
    // Note: Always use single quotes '' for char!
    char myGrade = 'A';

    // Printing the values using format specifiers
    printf("Age: %d\n", myAge);       // %d for integers
    printf("Score: %.1f\n", myScore); // %.1f for floats (the .1 rounds to one decimal)
    printf("Grade: %c\n", myGrade);   // %c for characters

    return 0;
}