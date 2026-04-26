// 1. Get the length from the user
// 2. Get the width from the user
// 3. Calculate the area (Area = Length x Width)
// 4. Display the result


#include <stdio.h>

int main() {
    int length, width, area;

    
    printf("Enter length: ");
    scanf("%d", &length);

    
    printf("Enter width: ");
    scanf("%d", &width);

    
    area = length * width;

    
    printf("The area is: %d\n", area);

    return 0;
}