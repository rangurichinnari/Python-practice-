//Swapping Variables
#include<stdio.h>
int main()
{
 int x=5,y=9;
 int temp;
   printf("Before:x =%d,y=%d \n", x,y);
 temp=x;// stores x value 
 x=y;//stores y value 
 y=temp;// y stores x value 
   printf("After :x =%d , y =%d \n",x,y);
return 0;
}