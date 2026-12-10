#include <stdio.h>
#include <stdlib.h>

float Percentage(int TotalMarks, int ObtainedMarks)
{
    float fPercentage = 0.0;
   if(TotalMarks == 0)
   {
        return 0.0;
   }
   else
   {
        fPercentage = ((float)ObtainedMarks / (float)TotalMarks) * 100;
        return fPercentage;
   }
}
int main()
{   
    int TMark = 0;
    int ObtMark = 0;

    float fRet = 0.0;

    printf("Enter Total Marks: ");
    scanf("%d", &TMark);

    printf("Enter Obtained Marks:");
    scanf("%d", &ObtMark);

    fRet = Percentage(TMark, ObtMark);

    printf("Percentage is : %f", fRet);

    return EXIT_SUCCESS;
}