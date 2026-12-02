#include <stdio.h>

int main(void)
{
    float marks, total = 0, average;
    int i;

    printf("Enter marks for 5 subjects:\n");

    for (i = 1; i <= 5; i++) {
        printf("Subject %d: ", i);
        scanf("%f", &marks);
        total = total + marks;
    }

    average = total / 5;

    printf("Total marks: %.2f\n", total);
    printf("Average: %.2f\n", average);

    if (average >= 90)
        printf("Grade: A\n");
    else if (average >= 75)
        printf("Grade: B\n");
    else if (average >= 60)
        printf("Grade: C\n");
    else if (average >= 40)
        printf("Grade: D\n");
    else
        printf("Grade: F\n");

    return 0;
}
