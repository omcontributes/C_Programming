/*
    ___________________________________________________
                Operation &&
    ___________________________________________________
    Result1        Result2          Final Result
    ____________________________________________________
    TRUE            TRUE                TRUE
    TRUE            FALSE               FALSE
    FALSE           TRUE                FALSE   short circuit
    FALSE           FALSE               FALSE   short circuit
    ______________________________________________________


*/

#include <stdio.h>
#include <stdlib.h>

void CheckDivisible(int iNo)
{

    if(((iNo % 3) == 0 ) && ((iNo % 5) == 0))
    {
        printf("Number is divisible\n");
    }
    else{
        printf("Number not divisible");
    }
}
int main()
{   
    int iValue = 0;

    printf("Enter number : \n");
    scanf ("%d", &iValue);

    CheckDivisible(iValue);

    return EXIT_SUCCESS;
}