/*
    Input : iRow = 4 iCol = 5

    Output: 
    a   b   c   d   e
    1   2   3   4   5
    a   b   c   d   e
    1   2   3   4   5
*/

#include <stdio.h>
#include <stdlib.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;


    for(i = 1; i <= iRow; i++)
    {
        char ch = 'a';
        for(j = 1; j <= iCol; j++, ch++)
        {
            if(i % 2 != 0)
            {
                printf("%c\t", ch);
            }
            else if(i % 2 == 0)
            {
                printf("%d\t", j );
            }
        }
        printf("\n\n");
    }
}

int main()
{   
    int iValue1= 0, iValue2 = 0;

    printf("Enter number of rows :");
    scanf("%d",&iValue1);

    printf("Enter number of columns : ");
    scanf("%d", &iValue2);

    Pattern(iValue1, iValue2);

    return EXIT_SUCCESS;
}