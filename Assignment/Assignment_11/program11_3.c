// Input : 23 30
// Output : 212

//  input :  -10  2
// Output : Invalid range

#include <stdio.h>
#include <stdlib.h>

int RangeSum(int iStart, int iEnd)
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
        iSum = iSum + iCnt;
    }
    return iSum;

}

int main()
{   
    int iValue1 = 0, iValue2 = 0;
    int iRet = 0;

    printf("Enter starting point:");
    scanf("%d", &iValue1);

    printf("Enter ending point:");
    scanf("%d", &iValue2);

    iRet = RangeSum(iValue1, iValue2);

    printf("Addition is : %d\n", iRet);



    return EXIT_SUCCESS;
}