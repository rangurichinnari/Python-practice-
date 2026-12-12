// Multiplication Table of 8 (Reverse Order)

#include <stdio.h>
int main() 
{
int number = 8;
printf("Reverse Multiplication Table of %d \n",number);

    // Loop starts at 10 and decrements by 1 until it reaches 1
    for (int i = 10; i >= 1; i--) 
{
     printf("%d x %2d = %d\n", number, i, number * i);
    }

    return 0;
}