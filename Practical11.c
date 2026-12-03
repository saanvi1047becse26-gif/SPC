#include <stdio.h>
int main()
{
    int n, i = 1, sum = 0;
                 printf("Enter the value of n: ");
    scanf("%d", &n);
                  if (n < 1)
    {
        printf("Please enter a natural number (n >= 1).\n");
        return 0;
    }
    while (i <= n)
    {
        sum = sum + i;
        i++;
    }
              printf("Sum of first %d natural numbers = %d\n", n, sum);
    return 0;
}