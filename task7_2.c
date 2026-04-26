#include <stdio.h>

int factorial(int n) {
    int fact = 1;
    for (int i = 1; i <= n; i++) {
        fact = fact * i;
    }
    return fact;
}

int main() {
    int value = 5;
    printf("Factorial of %d is: %d\n", value, factorial(value));
    return 0;
}