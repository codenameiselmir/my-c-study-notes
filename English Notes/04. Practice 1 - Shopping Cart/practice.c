/*
========================================
Practice 1. Shopping Cart
Repository: my-c-study-notes
File: main.c
========================================
*/

#include <stdio.h>

int main(void)
{
    // Declare variables for the shopping cart.

    char item[50];
    float price;
    int quantity;

    // Receive information from the user.

    printf("What would you like to buy? ");
    scanf("%49s", item);

    printf("What is the price per item? ");
    scanf("%f", &price);

    printf("How many would you like? ");
    scanf("%d", &quantity);

    // Calculate the total cost.

    float total = price * quantity;

    // Display the shopping summary.

    printf("\n--- Shopping Summary ---\n");
    printf("Item: %s\n", item);
    printf("Quantity: %d\n", quantity);
    printf("Total: $%.2f\n", total);
}