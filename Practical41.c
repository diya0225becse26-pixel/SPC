#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,b,n;
    scanf("%d\n%d", &a, &b);
    b=a+b;
    a=b-a;
    b=b-a;
    printf("%d\n%d",a,b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
