// Input : 2395
// Output : 5 
//          9
//          3
//          2


#include <stdio.h>
#include <stdlib.h>

void Display(int iNo)
{   
    int iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10 ;

        printf("%d\n", iDigit);

        iNo = iNo / 10;
    }

}

int main()
{   
    int iValue = 0;

    printf("Enter an value: ");
    scanf("%d", &iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}
