#include <stdio.h>
int main()
{
    int n1, n2, n3, max;
    int i = 7, j = 2, code;
    float f = 65.75, result1, result2;
    char ch = 'A';
    printf("Enter three numbers: ");
    scanf("%d %d %d", &n1, &n2, &n3);
    max = (n1 > n2) ? ((n1 > n3) ? n1 : n3) : ((n2 > n3) ? n2 : n3);
    printf("Maximum = %d\n", max);
     printf("\n--- Type Casting ---\n");
    result1 = i / j;
    result2 = (float)i / j;
    printf("Without casting, i / j = %.2f\n", result1);
    printf("With casting, (float)i / j = %.2f\n", result2);
    printf("float to int, (int)f = %d\n", (int)f);
    printf("float to char, (char)f = %c\n", (char)f);
    code = (int)ch;
    printf("char to int, (int)'A' = %d\n", code);
    printf("int to char, (char)98 = %c\n", (char)98);
    return 0;
}
