#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int i,a,b;
    scanf("%d\n%d",&a,&b);
        i=a;
        a=b;
        b=i;
    printf("%d\n%d",a,b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
