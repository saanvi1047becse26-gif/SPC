#include <stdio.h>
int main()
{
    int a = 20, b = 6;
    float x = 20.0, y = 6.0;
    printf("Size of char          = %d bytes\n", (int)sizeof(char));
    printf("Size of short int     = %d bytes\n", (int)sizeof(short int));
    printf("Size of int           = %d bytes\n", (int)sizeof(int));
    printf("Size of unsigned int  = %d bytes\n", (int)sizeof(unsigned int));
    printf("Size of long int      = %d bytes\n", (int)sizeof(long int));
    printf("Size of long long int = %d bytes\n", (int)sizeof(long long int));
    printf("Size of float         = %d bytes\n", (int)sizeof(float));
    printf("Size of double        = %d bytes\n", (int)sizeof(double));
    printf("Size of long double   = %d bytes\n", (int)sizeof(long double));
    printf("\nArithmetic operations (a = %d, b = %d):\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("x / y = %.2f\n", x / y);
    return 0;
}
