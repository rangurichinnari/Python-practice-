/* 
 To write and execute a C program to generate and display the Fibonacci series up to n terms using a loop.
 */
#include <stdio.h>

int main()
 {
    int n, first = 0, second = 1, next, i;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci series up to %d terms:\n", n);
    //loop from 1 to n generate each term of series

   for (i = 1; i <= n; i++)
 {
       if (i == 1) 
{
            printf("%d ", first);
            continue;
        }
        if (i == 2)
 {
            printf("%d ", second);
            continue;
        }
        next = first + second;
        printf("%d ", next);
        first = second;
        second = next;
    }

    printf("\n");
    return 0;
}


/*
The Fibonacci series is a sequence of numbers in which each number is the sum of the two preceding ones, typically starting with 0 and 1
*/