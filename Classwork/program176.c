// 8998   -> palindrome
// 7007    -> palindrome
//



#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

bool CheckPalindrome(int iNo)
{
    int iDigit = 0, iRev = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iRev = (iRev * 10) + iDigit;

        iNo = iNo / 10;
    }

    if(iRev == iNo)    // issue because here iNo = 0  due to loop
    {
        return true;
    }
    else
    {
        return false;
    }
   
}
int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    bRet = CheckPalindrome(iValue);

    if(bRet == true)
    {
        printf("Number is palindrome\n");
    }
    else
    {
        printf("Number is not palindrome\n");
    }


    return EXIT_SUCCESS;
}