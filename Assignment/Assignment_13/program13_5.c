// Input : 2395
// Output : -15     (2 - 17)

#include <stdio.h>
#include <stdlib.h>

int CountDiff(int iNo)
{
    int iDigit = 0;
    int EvenSum = 0;
    int OddSum = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit % 2 == 0)
        {
            EvenSum = EvenSum + iDigit;

        }else if(iDigit % 2 != 0)
        {
            OddSum = OddSum + iDigit;
        }

        iNo = iNo / 10;
    }
    return EvenSum - OddSum;
}
int main()
{   
    int iValue = 0;
    int iRet = 0;

    printf("Enter value :\n");
    scanf("%d", &iValue);

    iRet = CountDiff(iValue);

    printf("Diffrence is : %d\n", iRet);

    return EXIT_SUCCESS;
}