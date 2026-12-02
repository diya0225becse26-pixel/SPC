#include <stdio.h>

int main(void)
{
    char name[50];
    int age;
    char grade;

    printf("Name, age, grade enter karo: ");
    scanf("%49s %d %c", name, &age, &grade);

    printf("\n--- Student Card ---\n");
    printf("Name: %s\nAge: %d\nGrade: %c\n", name, age, grade);
    return 0;
}
