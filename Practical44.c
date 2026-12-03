#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d\n", &n);
    int answer = 0;
    for(int i=0;i<n;i++){
        int val;
        scanf("%d",&val);
        answer +=val;
    }
    printf("%d",answer);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
