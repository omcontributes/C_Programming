// Input : 3428922
// Output : Count of 2 is : 3

// Input : 395560
// Output : Count of 2 is : 0

#include <stdio.h>
#include <stdlib.h>

int Count(int iNo)
{
    int iDigit = 0;
    int CountTwo = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit == 2)
        {
            CountTwo++;
        }

        iNo = iNo / 10;
    }
    return CountTwo;
}

int main()
{   
    int iValue = 0;
    int iRet = 0;

    printf("Enter  value: ");
    scanf("%d", &iValue);

    iRet = Count(iValue);

    printf("Count of 2 is : %d\n", iRet);


    return EXIT_SUCCESS;
}