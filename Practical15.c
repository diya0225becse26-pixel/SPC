#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
     scanf("%d",&n);
    int reverse= (n % 10) * 1000 + (n/10 %10) * 100 + (n/100 % 10) * 10 + n/1000;
    printf("%d\n", reverse);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
