#include <stdio.h>
#include <stdlib.h>

int main()
{   
    char sName[30];

    printf("Enter your name :\n");
    scanf("%[^'\n']s",sName);       // accept the input until user press enter
                                  //scanf string input ghe, joparyant \n yet nahi toparyant 
    printf("Welcome %s", sName);

    return EXIT_SUCCESS;
}