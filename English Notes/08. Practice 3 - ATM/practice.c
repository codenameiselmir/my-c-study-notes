
/*
========================================
Practice 3. ATM Simulator
Repository: my-c-study-notes
File: main.c
========================================
*/

#include <stdio.h>

int main(void)
{
    // Declare variables for the ATM simulator.

    int pin = 1234;
    int userPIN;
    float userBalance = 0.0;
    float depositAmount;
    float withdrawAmount;

    int option = 0;

    // Display the welcome message.

    printf("====== WELCOME TO ATM ======\n");

    // Keep asking for the PIN until the user enters the correct one.

    do
    {
        printf("Enter your pin: ");
        scanf("%d", &userPIN);
    } while (userPIN != pin);

    // Keep running the ATM until the user selects the exit option.

    while (option != 4)
    {
        // Display the ATM menu.

        printf("\n====== ATM MENU ======\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Exit\n");

        // Receive the selected operation from the user.

        printf("Select an option: ");
        scanf("%d", &option);

        // Perform the selected ATM operation.

        switch (option)
        {
            case 1:
            {
                // Display the current account balance.

                printf("Current Balance: $%.2f\n", userBalance);

                break;
            }

            case 2:
            {
                // Receive the deposit amount from the user.

                printf("Enter deposit amount: ");
                scanf("%f", &depositAmount);

                // Check if the deposit amount is valid.

                if (depositAmount <= 0)
                {
                    printf("Invalid deposit amount!\n");
                }
                else
                {
                    // Add the deposit amount to the account balance.

                    userBalance = userBalance + depositAmount;

                    // Display the confirmation message and updated balance.

                    printf("Deposit successful!\n");
                    printf("Current Balance: $%.2f\n", userBalance);
                }

                break;
            }

            case 3:
            {
                // Receive the withdrawal amount from the user.

                printf("Enter withdrawal amount: ");
                scanf("%f", &withdrawAmount);

                // Check if the withdrawal amount is valid.

                if (withdrawAmount <= 0)
                {
                    printf("Invalid withdrawal amount!\n");
                }

                // Check if the account has sufficient balance.

                else if (withdrawAmount > userBalance)
                {
                    printf("Error: Insufficient balance!\n");
                }
                else
                {
                    // Subtract the withdrawal amount from the account balance.

                    userBalance = userBalance - withdrawAmount;

                    // Display the confirmation message and updated balance.

                    printf("Withdrawal successful!\n");
                    printf("Current Balance: $%.2f\n", userBalance);
                }

                break;
            }

            case 4:
            {
                // Display a farewell message.

                printf("Thank you for using our ATM!");

                break;
            }

            default:
            {
                // Handle invalid menu selections.

                printf("Invalid Input!");

                break;
            }
        }
    }
}