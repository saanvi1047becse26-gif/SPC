#include <stdio.h>
 int main()
{
    int num, temp, digit, count = 0, rev = 0;
                printf("Enter a positive number: ");
    scanf("%d", &num);
    if (num <= 0)
    {
 printf("Please enter a positive number.\n");
return 0;
    }

    temp = num;
    while (temp != 0)
    {
     digit = temp % 10;
   rev = rev * 10 + digit;
        count++;
        temp = temp / 10;
    }
   printf("Number of digits in %d = %d\n", num, count);
    printf("Reverse of %d = %d\n", num, rev);
     return 0;
}