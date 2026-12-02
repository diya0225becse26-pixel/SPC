#include <stdio.h>

int main(void)
{
    double first, second;
    char operator;

    printf("Enter an expression");
    scanf("%lf %c %lf", &first, &operator, &second);

    switch (operator) {
        case '+':
            printf("Answer: %.2f\n", first + second);
            break;
        case '-':
            printf("Answer: %.2f\n", first - second);
            break;
        case '*':
            printf("Answer: %.2f\n", first * second);
            break;
        case '/':
            if (second == 0)
                printf("Cannot divide by zero.\n");
            else
                printf("Answer: %.2f\n", first / second);
            break;
        default:
            printf("Invalid operator.\n");
    }

    return 0;
}
