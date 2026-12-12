//Check Whether a Number is an Armstrong Number
#include <stdio.h>

int main()
 {
  int n, original, rem, sum = 0;
  printf("Enter a 3-digit number: ");
    scanf("%d", &n);

  original = n; // Store the original number
    while (n > 0)
 {
   rem = n % 1 // Extract last  digit
    sum = sum + (rem * rem * rem); // Add cube of digit
    n = n / 10   // Remove last digit
    }

    if (sum == original)
 {
        printf("%d is an Armstrong Number.", original);
    }
 else 
{
        printf("%d is not an Armstrong Number.", original);
    }

  return 0;
}

/*
An Armstrong number is a positive integer that is equal to the sum of its own digits each raised to the power of the total number of digits.
*/