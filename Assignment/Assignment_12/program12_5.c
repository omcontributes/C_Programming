//  Input : 56739
// Output : 2

// Input :  106792
// Output : 3

#include <stdio.h>
#include <stdlib.h>

int Count(int iNo)
{   
    int iDigit = 0;
    int count = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit < 6)
        {
            count++;
        }
        iNo = iNo / 10;
    }
    return count;
}

int main()
{   
    int iValue = 0;
    int iRet = 0;

    printf("Enter value :\n");
    scanf("%d", &iValue);

    iRet = Count(iValue);

    printf("Count is : %d\n", iRet);

    return EXIT_SUCCESS;
}