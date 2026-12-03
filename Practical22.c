#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,a,b,c,d;
    scanf("%d",&n);
    d=n%10;
    c=(n/10)%10;
    b=((n/10)/10)%10;
    a=(((n/10)/10)/10)%10;
    int reverse = d*1000 + c*100 + b*10 +a;
    if(n==reverse){
        printf("Equal");}
    else{
        printf("Not Equal ");}
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
