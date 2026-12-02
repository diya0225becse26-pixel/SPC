#include <stdio.h>

int main(void)
{
    int choice;
    double distance;

    printf("1. Kilometres to miles\n");
    printf("2. Miles to kilometres\n");
    printf("Choose an option: ");
    scanf("%d", &choice);

    printf("Enter the distance: ");
    scanf("%lf", &distance);

    if (choice == 1) {
        printf("Miles: %.2f\n", distance * 0.621371);
    } else if (choice == 2) {
        printf("Kilometres: %.2f\n", distance * 1.60934);
    } else {
        printf("Invalid choice.\n");
    }

    return 0;
}
