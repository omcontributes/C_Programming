
#include <stdio.h>
#include <stdlib.h>

float AverageDigits(int iNo)
{
    int iDigit = 0, iSum = 0, iCount = 0;

    float fAverage = 0.0f;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iSum = iSum + iDigit;

        iCount++;
        
        iNo = iNo / 10;
    }

    fAverage = (float)iSum / (float)iCount;    

    return fAverage;
}
int main()
{
    int iValue = 0;
    float fRet = 0.0f;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    fRet = AverageDigits(iValue);

    printf("Average of digits : %.2f ", fRet);

    return EXIT_SUCCESS;
}