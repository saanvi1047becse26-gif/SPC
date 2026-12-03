#include <stdio.h>
int main()
{
    int num, check;
    printf("Enter a number: ");
    scanf("%d", &num);
    check = (num > 0) ? 1 : ((num < 0) ? -1 : 0);
    switch (check)
    {
        case 1:
            printf("%d is a positive number.\n", num);
            break;
        case -1:
            printf("%d is a negative number.\n", num);
            break;
        case 0:
            printf("The number is zero.\n");
            break;
}
    return 0;
}