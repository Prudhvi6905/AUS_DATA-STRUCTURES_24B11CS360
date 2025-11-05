#include <stdio.h>

int main() {
    float side, area, perimeter;

    // Taking input from the user
    printf("Enter the side length of the square: ");
    scanf("%f", &side);

    // Calculating area and perimeter
    area = side * side;
    perimeter = 4 * side;

    // Displaying the results
    printf("Area of the Square: %.2f\n", area);
    printf("Perimeter of the Square: %.2f\n", perimeter);

    return 0;
}

