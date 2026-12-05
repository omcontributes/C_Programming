// Input : 23 35
// Output : 24 26 28 30 32 34

// Input :  -10  2
// Output : -8 -6 -4 -2 0 2


#include <stdio.h>
#include <stdlib.h>

void RangeDisplayEven(int iStart, int iEnd)
{
    int iCnt = 0;

    for(iCnt = iStart; iCnt <= iEnd; iCnt++)
    {
        if((iCnt % 2) == 0)
        {
            printf("%d\t", iCnt);
        }
    }
}
int main()
{   
    int iValue1 = 0, iValue2 = 0;

    printf("Enter starting point:");
    scanf("%d", &iValue1);

    printf("Enter ending point:");
    scanf("%d", &iValue2);

    RangeDisplayEven(iValue1, iValue2);

    return EXIT_SUCCESS;
}