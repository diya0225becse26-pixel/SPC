#include <stdio.h>

int main() {
    for (int row = 5; row >= 1; row--) {
        for (int column = 1; column <= row; column++)
            printf("* ");

        printf("\n");
    }

    return 0;
}
