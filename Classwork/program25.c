#include <stdio.h>
#include <stdlib.h>

int main()
{   
    char sName[30];

    printf("Enter your name :\n");
    scanf("%s", sName);      // sName is character array(String) thats why format specifier is %s
    //          here sName is directly written becuase name array is consider base adrress

    printf("Welcome %s", sName);

    return EXIT_SUCCESS;
}