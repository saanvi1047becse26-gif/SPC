
#include <stdio.h>
int main()
{
    int a = 12, b = 5, c, x;
    printf("--- Arithmetic Operators (a = %d, b = %d) ---\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("\n--- Relational Operators ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);
    printf("\n--- Logical Operators ---\n");
    printf("(a > b) && (b > 0) : %d\n", (a > b) && (b > 0));
    printf("(a < b) || (b > 0) : %d\n", (a < b) || (b > 0));
    printf("!(a > b)           : %d\n", !(a > b));
    printf("\n--- Assignment Operators ---\n");
    c = a;
    printf("c = a   : c = %d\n", c);
    c += b;
    printf("c += b  : c = %d\n", c);
    c -= b;
    printf("c -= b  : c = %d\n", c);
    c *= b;
    printf("c *= b  : c = %d\n", c);
    c /= b;
    printf("c /= b  : c = %d\n", c);
    c %= b;
    printf("c %%= b  : c = %d\n", c);
    printf("\n--- Increment / Decrement Operators ---\n");
    x = 10;
    printf("x = %d\n", x);
    printf("x++ gives %d\n", x++);
    printf("Now x = %d\n", x);
    printf("++x gives %d\n", ++x);
    printf("x-- gives %d\n", x--);
    printf("Now x = %d\n", x);
    printf("--x gives %d\n", --x);
    printf("\n--- Bitwise Operators (a = 12, b = 5) ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}