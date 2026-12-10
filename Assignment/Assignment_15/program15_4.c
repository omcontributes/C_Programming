// write program which accept three number from user and return multiplication of that number

#include <stdio.h>
#include <stdlib.h>

int Multiply(int iNo1, int iNo2, int iNo3)
{
    if(iNo1 == 0 || iNo2 == 0 || iNo3 == 0)
    {
        return 0;
    }
    else
    {
        return iNo1 * iNo2 * iNo3;
    }
   
}
int main()
{   
    int iValue1 = 0, iValue2 = 0, iValue3 = 0;

    int iRet = 0;
    
    printf("Enter first number: ");
    scanf("%d", &iValue1);

    printf("Enter second number: ");
    scanf("%d", &iValue2);

    printf("Enter third number: ");
    scanf("%d", &iValue3);

    iRet = Multiply(iValue1, iValue2, iValue3);

    printf("Multiplication of %d, %d and %d is: %d", iValue1, iValue2, iValue3, iRet);

    return EXIT_SUCCESS;
}