// Check whether a number is palindrome 

#include <stdio.h>
int main() 
{
    int n = 121, reversed = 0, remainder, original;
    original = n;

    while (n != 0) 
   {
        remainder = n % 10;
        reversed = reversed * 10 + remainder;
        n /= 10;
    }

    if (original == reversed)
        printf("%d is a palindrome.\n", original);
    else
        printf("%d is not a palindrome.\n", original);

    return 0;
}