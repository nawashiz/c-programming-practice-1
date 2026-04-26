#include <stdio.h>

int main() {
    int i;

    // 1. FOR LOOP
    printf("for loop\n");
    for (i = 1; i <= 10; i++) {
        printf("%d\n", i);
    }
    printf("\n");

    // 2. WHILE LOOP
    printf("while loop\n");
    i = 1; 
    while (i <= 10) {
        printf("%d\n", i);
        i++;
    }
    printf("\n");

    // 3. DO-WHILE LOOP
    printf("do - while loop\n");
    i = 1; 
    do {
        printf("%d\n", i);
        i++;
    } while (i <= 10);

    return 0;
}