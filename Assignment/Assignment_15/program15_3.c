// write program which accept two number from user and check whether number are equal or not

// Input: 10 10
// Output:  equal

// Input: 10 35
// Output:  not equal

#include <stdio.h>
#include <stdlib.h>

typedef int BOOL;
#define TRUE 1
#define FALSE 0

BOOL CheckEqual(int iNo1, int iNo2)
{
    if(iNo1 == iNo2)
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
    
}
int main()
{   
    int iValue1 = 0;
    int iValue2 = 0;

    BOOL bRet = FALSE;

    printf("Enter first number: ");
    scanf("%d", &iValue1);

    printf("Enter second number: ");
    scanf("%d", &iValue2);

    bRet = CheckEqual(iValue1, iValue2);

    if(bRet == TRUE)
    {
        printf("%d and %d are equal", iValue1, iValue2);
    }
    else
    {
        printf("%d and %d are not equal", iValue1, iValue2);
    }

    return EXIT_SUCCESS;
}
