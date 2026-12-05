//  Input : 2395
//  Output :  0

//  Input :  400943
//  Output :  2

#include <stdio.h>
#include <stdlib.h>

int Count(int iNo)
{
    int iDigit = 0;
    int CountFour = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit == 4)
        {
            CountFour++;
        }
        iNo = iNo / 10;
    }
    return CountFour;
}
int main()
{   
    int iValue = 0;
    int iRet = 0;

    printf("Enter  value: ");
    scanf("%d", &iValue);

    iRet = Count(iValue);

    printf("Count of 4 is : %d\n", iRet);
}