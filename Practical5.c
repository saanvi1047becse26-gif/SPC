#include <stdio.h>
             #define SCHOOL_CODE 101
int globalCount = 50;
              int main()
{
int studentAge = 18;
float student_marks = 85.5;
char grade = 'A';
const int MAX_MARKS = 100;
printf("Age = %d\n", studentAge);
printf("Marks = %.1f out of %d\n", student_marks, MAX_MARKS);
printf("Grade = %c\n", grade);
printf("School code = %d\n", SCHOOL_CODE);
printf("Global count = %d\n", globalCount);
              {
int studentAge = 25;
printf("Inside block, age = %d\n", studentAge);
}
             printf("Outside block, age = %d\n", studentAge);
return 0;
}