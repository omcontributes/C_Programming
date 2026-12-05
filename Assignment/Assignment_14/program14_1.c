// Input : 12
// Output : 144     ( 1 * 2 * 3 * 4 * 6)

// Input : 10
// Output : 10      ( 1 * 2 * 5)

#include <stdio.h>
#include <stdlib.h>

int MultFact(int iNo)
{   
    int iCnt = 0;
    int MultFactors = 1;

    for(iCnt = 1; iCnt <= iNo/2; iCnt++ )
    {
        if(iNo % iCnt == 0)
        {
            MultFactors = MultFactors * iCnt;
        }
    }
    return MultFactors;
    
}
int main()
{   
    int iValue = 0;
    int iRet = 0;

    printf("Enter value :\n");
    scanf("%d", &iValue);

    iRet = MultFact(iValue);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}
