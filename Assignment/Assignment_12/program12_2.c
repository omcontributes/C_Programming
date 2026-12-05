//  Input : 2395
//  Output : There is no zero

//  Input : 1018009
//  Output : It contains zero

#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;
BOOL CheckZero(int iNo)
{
    int iDigit = 0;
    int ZeroCount = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit == 0)
        {
            return TRUE;
        }
        iNo = iNo / 10;
    }
    return FALSE;

}
int main()
{   
    int iValue = 0;
    BOOL bRet = FALSE;

    printf("Enter  value: ");
    scanf("%d", &iValue);

    bRet = CheckZero(iValue);

    if(bRet == TRUE)
    {
        printf("It contains zero\n");
    }
    else
    {
        printf("There is no zero\n");
    }

    return EXIT_SUCCESS;
}