#include <stdio.h>
#include <stdlib.h>

int CountRange(int iNo)
{
    int iDigit = 0;
    int iCount = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit > 3  && iDigit < 7)
        {
            iCount++;
        }

        iNo = iNo / 10;
    }
    return iCount;
}
int main()
{   
    int iValue = 0;
    int iRet = 0;

    printf("Enter Value :\n");
    scanf("%d", &iValue);

    iRet = CountRange(iValue);

    printf("count is %d\n", iRet);

    return EXIT_SUCCESS;
}