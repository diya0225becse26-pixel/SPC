#include <stdio.h>

int isPrime(int number) {
    if (number < 2)
        return 0;

    for (int i = 2; i <= number / i; i++) {
        if (number % i == 0)
            return 0;
    }

    return 1;
}

int main() {
    int number;
    scanf("%d", &number);

    if (isPrime(number))
        printf("Prime\n");
    else
        printf("Not prime\n");

    return 0;
}
