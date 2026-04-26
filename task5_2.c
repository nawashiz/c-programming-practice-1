#include <stdio.h>

int main() {
    int marks;

    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    // Start checking grades
    if (marks >= 80) {
        printf("Grade: A\n");
    } 
    else if (marks >= 65) {
        printf("Grade: B\n");
    } 
    else if (marks >= 50) {
        printf("Grade: C\n");
    } 
    else if (marks >= 35) {
        printf("Grade: S\n");
    } 
    else {
        // Any mark below 35 falls into this category
        printf("Grade: F\n");
    }

    return 0;
}