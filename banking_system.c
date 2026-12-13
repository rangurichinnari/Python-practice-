/*============×××=======
 * Project Title : Console-Based ATM Banking Simulator in C
 * Author        : Ranguri Chinnari
 * Description   : A menu-driven terminal ATM,    
               application demonstrating core C using
               control flow and looping constructs. 

   -- (while, do-while,for,if-else, and switch-case) for PIN     authentication, balance inquiry, deposits, withdrawals, and session receipts.---
 ================×××××××=======
 */

#include <stdio.h>
// C-Bank ATM Simulator

#include <stdio.h>
int main() 
{
    int correctPin = 1234;
    int enteredPin;
    int attempts = 0;
    int isAuthenticated = 0;

    float balance = 5000.00; // Starting balance in INR
    int choice;
    float amount;
    int transactionCount = 0;

    printf("=== WELCOME TO C-BANK ATM ===\n");

    // 1. WHILE LOOP: PIN Authentication (Max 3 attempts)
    while (attempts < 3)
       {
        printf("\nEnter your 4-digit PIN: ");
        scanf("%d", &enteredPin);

        if (enteredPin == correctPin)
        {
            isAuthenticated = 1;
            printf("PIN verified successfully!\n");
            break; // Exit loop immediately on success
        } 
        else 
            {
            attempts++;
            printf("Incorrect PIN. Attempts remaining: %d\n", 3 - attempts);
             }
    }

    // Check if user failed authentication

    if (!isAuthenticated)
    {
        printf("\nAccount locked due to 3 failed attempts. Please contact your bank.\n");
        return 0;
    }

    // 2. DO-WHILE LOOP: Main Menu (Runs at least once)

    do 
    {
        printf("\n-----------------------------\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Print Session Summary\n");
        printf("5. Exit\n");
        printf("-----------------------------\n");
        printf("Choose an option (1-5): ");
        scanf("%d", &choice);

        // 3. SWITCH-CASE: Menu Navigation
        switch (choice) 
        {
            case 1:
                printf("\nYour current balance is: Rs. %.2f\n", balance);
                break;

            case 2:
               printf("\nEnter amount to deposit:Rs.");
                scanf("%f", &amount);

         // 4. IF-ELSE: Input Validation
             if (amount > 0)
             {
              balance += amount;
              transactionCount++;
              printf("Successfully deposited Rs%.2f\n", amount);      
            printf("Updated Balance:Rs%.2f\n",balance);
                } 
            else
            {
             printf("Invalid amount. Please enter a positive value.\n");
             }
                break;

            case 3:
                printf("\nEnter amount to withdraw: Rs. ");
                scanf("%f", &amount);

                if (amount <= 0)
                {
                    printf("Invalid amount. Please enter a positive value.\n");
                } 
               else if (amount > balance) 
               {
                    printf("Insufficient funds! Your balance is Rs. %.2f\n", balance);
                } 
                else 
                {
                    balance -= amount;
                    transactionCount++;
                    printf("Please collect your cash: Rs. %.2f\n", amount);
                    printf("Remaining Balance: Rs. %.2f\n", balance);
                }
                break;

            case 4:
                printf("\n=== SESSION RECEIPT ===\n");
                // 5. FOR LOOP: Print visual divider and transaction markers

            for (int i = 1; i <= transactionCount; i++) 
            {
                printf("Transaction#%d:Completed\n",i);
              }

               if (transactionCount == 0)
               {
                 printf("No deposits or withdrawals made.\n");
                }
                printf("Final Balance: Rs. %.2f\n", balance);
                break;

            case 5:
                printf("\nThank you for using C-Bank ATM. Goodbye!\n");
                break;

            default:
                printf("\nInvalid option! Please select a number between 1 and 5.\n");
        }

    } 
while (choice != 5);

    return 0;
}