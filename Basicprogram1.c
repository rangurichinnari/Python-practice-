//To find area of rectangle 
#include <stdio.h>

int main()
{
//input from user 
  int length, breadth;
  printf("Enter length\n");
//Take input and assign it to variable 
    scanf("%d", &length);
 printf("Enter breadth\n");
    scanf("%d", &breadth);

 printf("The area of this rectangle is %d", length*breadth);
    return 0;
}