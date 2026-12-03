#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int cost,sp;
    scanf("%d\n%d", &cost, &sp);
    int profit = sp - cost;
    int Loss = cost-sp;
    if(sp>cost){
        printf("Profit\n%d",profit);
    }
    else if(sp<cost){
        printf("Loss\n%d",Loss);
    }
    else{
        printf("No Profit No Loss");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
