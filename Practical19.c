#include <stdio.h>
int main()
{
    float principal, rate, time, amount ;
    scanf("%f %f %f", &principal, &rate, &time);
    amount = principal * pow(1 + rate / 100, time);
    printf("%.1f", amount);
    return 0;
}
