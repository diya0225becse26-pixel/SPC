#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,i;
    scanf("%d\n", &n);
    for(i=0;i<n;i++){
       int tempn;
        scanf("%d\n", &tempn);
        int flag;
        flag=0;
        while(tempn>0){
            flag = flag + (tempn%10);
            tempn = tempn/10;
        }
        printf("%d\n",flag);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
