#include <stdio.h>

void oddEven(int n) {
    if (n % 2 == 0)
        printf("even\n");
    else
        printf("odd\n");
}

int main(void) {
    int n;
    scanf("%d", &n);

    oddEven(n);
    return 0;
}
