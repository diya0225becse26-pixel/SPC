#include <stdio.h>

int main() {
    int numbers[5];

    for (int i = 0; i < 5; i++)
        scanf("%d", &numbers[i]);

    int largest = numbers[0];
    int smallest = numbers[0];

    for (int i = 1; i < 5; i++) {
        if (numbers[i] > largest) largest = numbers[i];
        if (numbers[i] < smallest) smallest = numbers[i];
    }

    printf("Largest = %d\n", largest);
    printf("Smallest = %d\n", smallest);

    return 0;
}
