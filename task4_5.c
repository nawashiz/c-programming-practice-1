#include <stdio.h>

int main() {
    int x = 5;
    int a, b ;


    // CASE 1: x++ (Post-Increment)
    // 1. Assign the value to 'a' first (a = 5)
    // 2. Then increment x (x becomes 6)

    //x++
    a = x++;
    printf("After a = x++\n");
    printf("a = %d\n", a ); 
    printf("x = %d\n\n", x);  
    
    // reset the x value
   
    x = 5;

    // CASE 2: ++x (Pre-Increment)
    // 1. Increment x first (x becomes 6)
    // 2. Then assign the new value to 'b' (b = 6)

    b = ++x ;
    printf("After b = ++x\n");
    printf("b = %d\n", b ); 
    printf("x = %d\n\n", x); 
    
    return 0;
}