#include <stdio.h>
int main()
{
    int days,weeks,years,rdays;
    scanf("%d",&days);
    years = days / 365;
    rdays = days % 365;
    weeks = rdays / 7;
    rdays = rdays % 7;
    printf("%d %d %d", years, weeks, rdays);
    return 0;
}
