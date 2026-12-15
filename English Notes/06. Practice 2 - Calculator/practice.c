/*
========================================
Practice 2. Calculator
Repository: my-c-study-notes
File: main.c
========================================
*/

#include <stdio.h>

int main(void)
{
    // Declare variables for the calculator.

    char name[50];
    int option;
    int age;

    // Receive personal information from the user.

    printf("Enter your name: ");
    scanf("%49s", name);

    printf("How old are you? ");
    scanf("%d", &age);

    // Check if the user is old enough to use the calculator.

    if (age >= 18)
    {
        printf("You can use calculator!\n\n");
    }
    else
    {
        printf("You cannot use calculator!\n\n");
        return 0;
    }

    // Display the calculator menu.

    printf("=========== Hi! %s ===========\n", name);
    printf("1. Add\n");
    printf("2. Subtract\n");
    printf("3. Multiply\n");
    printf("4. Divide\n");
    printf("5. Quit\n");
    printf("==============================\n");

    // Receive the selected operation from the user.

    printf("Select an option: ");
    scanf("%d", &option);

    // Perform the selected mathematical operation.

    switch (option)
    {
        case 1:
        {
            // Declare variables for addition.

            int num1;
            int num2;

            // Receive numbers from the user.

            printf("Enter your Num1: ");
            scanf("%d", &num1);

            printf("Enter your Num2: ");
            scanf("%d", &num2);

            // Calculate the sum.

            int total = num1 + num2;

            // Display the result.

            printf("Result: %d\n", total);
            break;
        }

        case 2:
        {
            // Declare variables for subtraction.

            int num1;
            int num2;

            // Receive numbers from the user.

            printf("Enter your Num1: ");
            scanf("%d", &num1);

            printf("Enter your Num2: ");
            scanf("%d", &num2);

            // Calculate the difference.

            int total = num1 - num2;

            // Display the result.

            printf("Result: %d\n", total);
            break;
        }

        case 3:
        {
            // Declare variables for multiplication.

            int num1;
            int num2;

            // Receive numbers from the user.

            printf("Enter your Num1: ");
            scanf("%d", &num1);

            printf("Enter your Num2: ");
            scanf("%d", &num2);

            // Calculate the product.

            int total = num1 * num2;

            // Display the result.

            printf("Result: %d\n", total);
            break;
        }

        case 4:
        {
            // Declare variables for division.

            float num1;
            float num2;

            // Receive numbers from the user.

            printf("Enter your Num1: ");
            scanf("%f", &num1);

            printf("Enter your Num2: ");
            scanf("%f", &num2);

            // Prevent division by zero.

            if (num2 == 0)
            {
                printf("Error: Cannot divide by zero!\n");
            }
            else
            {
                // Calculate the quotient.

                float total = num1 / num2;

                // Display the result.

                printf("Result: %.2f\n", total);
            }

            break;
        }

        case 5:
        {
            // Display a farewell message.

            printf("Goodbye, %s!\n", name);
            break;
        }

        default:
        {
            // Handle invalid menu selections.

            printf("Invalid option!\n");
            break;
        }
    }
}