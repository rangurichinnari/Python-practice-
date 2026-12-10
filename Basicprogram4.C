//Swapping Variables
#include<stdio.h>
int main()
{
 int x=5,y=9;
 int temp;
   printf("Before:x =%d,y=%d \n", x,y);
 temp=x;
 x=y;
 y=temp;
   printf("After :x =%d , y =%d \n",x,y);
return 0;
}