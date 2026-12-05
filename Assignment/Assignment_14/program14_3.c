// Input : 12
// Output : 5   7   8   9   10  11

#include <stdio.h>
#include <stdlib.h>

void DisplayNonFactors(int iNo)
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        if(iNo % iCnt != 0)
        {
            printf("%d\t", iCnt);
        }
    }
}

int main()
{   
    int iValue = 0;

    printf("Enter Value \n");
    scanf("%d", &iValue);

    DisplayNonFactors(iValue);

    return EXIT_SUCCESS;
}