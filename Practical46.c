#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int i,j,n;
    scanf("%d\n",&n);
    for(i=2;i<=n;i++){
        int count=0;
        for(j=1;j<=i;j++){
            if(i%j==0){
                count ++;
            }
            }
        if(count == 2){
            printf("%d\n",i);
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
