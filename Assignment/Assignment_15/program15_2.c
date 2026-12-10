// write program which accept one nnumber from user and check whether that number is greter than 100 or not


#include <stdio.h>
#include <stdlib.h>

typedef int BOOL;

#define TRUE 1
#define FALSE 0

BOOL CheckGreater(int iNo)
{
   
    if(iNo > 100)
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
    int iValue = 0;

    BOOL bRet = FALSE;
    printf("Enter number: ");
    scanf("%d", &iValue);

    bRet = CheckGreater(iValue);

    if(bRet == TRUE)
    {
        printf("%d is greater than 100", iValue);
    }
    else
    {
        printf("%d is not greater than 100", iValue);
    }

    return EXIT_SUCCESS;
}