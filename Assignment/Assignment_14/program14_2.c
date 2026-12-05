// Input : 12
// Output : 6   4   3   2   1

#include <stdio.h>
#include <stdlib.h>

void FactorsReverse(int iNo)
{
    int iCnt = 0;

    for(iCnt = iNo/2; iCnt >= 1; iCnt--)
    {
        if(iNo % iCnt == 0)
        {
            printf("%d\t", iCnt);
        }
    }
}
int main()
{   
    int iValue = 0;

    printf("Enter value :\n");
    scanf("%d", &iValue);

    FactorsReverse(iValue);

    return EXIT_SUCCESS;
}