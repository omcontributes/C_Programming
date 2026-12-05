/*
    Input : 3  9
    Output : 3 4 5 6 7 8 9

    Input : -9   5
    Output : -9 -8 -7 -6 -5 -4 -3 -2 -1 0 1 2 3 4 5

    Input : 90 18
    Output : Invalid range
*/


#include <stdio.h>
#include <stdlib.h>

void RangeDisplay(int iStart, int iEnd)
{   
    // filter
    if(iStart > iEnd)
    {
        printf("Invalid range\n");
        return;
    }
    int iCnt = 0;

    for(iCnt = iStart; iCnt <= iEnd; iCnt++)
    {
        printf("%d\n", iCnt);
    }
}
int main()
{   
    int iValue1 = 0, iValue2 = 0;

    printf("Enter starting point: ");
    scanf("%d", &iValue1);

    printf("Enter ending point: ");
    scanf("%d", &iValue2);

    RangeDisplay(iValue1, iValue2);

    return EXIT_SUCCESS;
}
