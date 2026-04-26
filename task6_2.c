#include <stdio.h>
int main() {
    int n, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        sum += i; // Adds the current value of i to sum
    }

    printf("The sum of first %d natural numbers is: %d\n", n, sum);
    return 0;
}