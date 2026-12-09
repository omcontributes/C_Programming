#include <stdio.h>
#include <stdlib.h>

int main()
{   
    printf("size of int : %zu\n", sizeof(int));            // 4
    printf("size of char : %zu\n", sizeof(char));          // 1
    printf("size of float : %zu\n", sizeof(float));        // 4
    printf("size of double : %zu\n", sizeof(double));      // 8
    printf("size of short int : %zu\n", sizeof(short int)); // 2
    printf("size of long int: %zu\n", sizeof(long int));    // 8
    printf("size of long double: %zu\n", sizeof(long double));  // 16

    return EXIT_SUCCESS;
}