#include <stdio.h>
#include <stdlib.h>

int MultiDigits(int iNo)
{
    int iDigit = 0;
    int iMulti = 1;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iMulti = iMulti * iDigit; 

        iNo = iNo / 10;
    }
    return iMulti;
}

int main()
{   
    int iValue = 0;
    int iRet = 0;

    printf("Enter value :\n");
    scanf("%d", &iValue);

    iRet = MultiDigits(iValue);

    printf("Multiplication is : %d\n", iRet);

    return EXIT_SUCCESS;
}