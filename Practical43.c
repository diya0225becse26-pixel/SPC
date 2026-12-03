#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int testcases;
    scanf("%d",&testcases);
    while(testcases--){
        int n;
        scanf("%d",&n);
        int oiginal=n;
        int reverse=0;
        while(n>0){
            int digit = n%10;
            reverse= reverse *10+digit;
            n=n/10;
        }
        if(reverse==oiginal){
            printf("Equal\n");
        }else{
            printf("Not Equal\n");
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
