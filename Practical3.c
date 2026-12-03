#include <stdio.h>
#define PI 3.14159
#define RADIUS 5
#define SQUARE(x) ((x) * (x))
int main()
{
    float area;
area = PI * SQUARE(RADIUS);
  printf("Radius = %d\n", RADIUS);
    printf("Area of circle = %.2f\n", area);
    printf("Square of 6 = %d\n", SQUARE(6));
    // printf("This line is commented, so it will not be printed.\n");
  /* printf("This line is also ignored.\n");
       Multi-line comment */
  printf("Comments do not affect the output.\n");
    return 0;
}