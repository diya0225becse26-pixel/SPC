#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int first,last,n,sum=0;
    scanf("%d",&n);
    first = n/1000;
    last = (n % 10) ;
    sum= first +last;
    printf("%d", sum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
