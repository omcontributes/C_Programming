//  Input :  23  30
//  Output : 108

//  input :  90  18
//  output : Invalid range


#include <stdio.h>
#include <stdlib.h>

int RangeSumEven(int iStart, int iEnd)
{
    int iCnt = 0, iSum = 0;

    if(iStart > iEnd)
    {   
        printf("Invalid range\n");
        return 0;
    }
    else if(iStart < 0 || iEnd < 0)
    {   
        printf("Invalid range\n");
        return 0;
    }

    for(iCnt = iStart; iCnt <= iEnd; iCnt++)
    {
        if((iCnt % 2) == 0)
        {
            iSum = iSum + iCnt;
        }
    }
    return iSum;
}

int main()
{   
    int iValue1 = 0, iValue2 = 0;

    int iRet = 0;

    printf("Enter starting point:\n");
    scanf("%d", &iValue1);

    printf("Enter ending point:\n");
    scanf("%d", &iValue2);


    iRet = RangeSumEven(iValue1, iValue2);
    printf("Sum of even numbers in the range is: %d\n", iRet);


    return EXIT_SUCCESS;
}