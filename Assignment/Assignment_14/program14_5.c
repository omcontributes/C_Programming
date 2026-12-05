#include <stdio.h>
#include <stdlib.h>

int DiffFactors(int iNo)
{
    int iCnt = 0;
    int SumFact = 0;
    int SumNonFact = 0;

    for(iCnt = 1; iCnt < iNo; iCnt++ )
    {
        if(iNo % iCnt == 0)
        {
            SumFact = SumFact + iCnt;
        }
        else if(iNo % iCnt != 0)
        {
            SumNonFact = SumNonFact + iCnt;
        }
    }
    return SumFact - SumNonFact;
}
int main()
{   
    int iValue = 0;
    int iRet = 0;

    printf("Enter value :\n");
    scanf("%d", &iValue);

    iRet = DiffFactors(iValue);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}