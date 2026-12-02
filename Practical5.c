#include <stdio.h>

int main(void)
{
    double length, width;
    double area, perimeter;

    printf("Enter the length and width: ");
    scanf("%lf %lf", &length, &width);

    area = length * width;
    perimeter = 2 * (length + width);

    printf("Area: %.2f\n", area);
    printf("Perimeter: %.2f\n", perimeter);

    return 0;
}
