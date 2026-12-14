/*
========================================
Lecture 3. User Input
Repository: my-c-study-notes
File: main.c
========================================
*/

// Until now, we have written programs where values are already
// defined inside our code. For example:

// int age = 25;
// printf("Age: %d\n", age);

// This works fine. However, every time we run the program,
// it will display the same age.

// What if we want the user to enter their own age?
// That's exactly why we need user input.

/*
========================================
# WHAT IS USER INPUT?
========================================
*/

// User input allows a program to receive information from the user
// while the program is running. Instead of writing values directly
// into our code, we can ask the user to provide them.

// - What is your name?
// - How old are you?
// - What is your height?
// - What is your grade?

// The computer receives these answers and stores them in variables
// so we can use them later in our program.

/*
========================================
# SCANF() FUNCTION
========================================
*/

// In C, we use the scanf() function to receive input from the user
// and store that information inside variables. scanf stands for 
// "scan formatted".

// Basic syntax: scanf("format specifier", &variable);

/*
========================================
# FORMAT SPECIFIERS
========================================
*/

// Different data types require different format specifiers.

// A format specifier tells scanf() what kind of information
// it should expect from the user.

// Some of the most commonly used format specifiers are:

// %d  -> int
// %f  -> float
// %lf -> double
// %c  -> char
// %s  -> string (character array)
// %ld -> long

// It is important to use the correct format specifier
// for each data type.

/*
========================================
# WHAT IS THE & OPERATOR?
========================================
*/

// You may have noticed that we write &age instead of age
// when using scanf().

// The & symbol is called the address-of operator.

// Every variable in C is stored somewhere in the computer's
// memory. Each location in memory has an address.

// For example: int age = 25;

// age  -> The value stored inside the variable.
// &age -> The memory address of the variable.

// When scanf() receives information from the user,
// it needs to know where to store that information.

// That is why we provide the memory address:

// scanf("%d", &age);

// We are basically telling the computer:

// "Read an integer from the user and store it at
// the memory address of the age variable."

/*
========================================
# HOW DOES SCANF WORK?
========================================
*/

// Let's imagine we want to ask the user for their age.

// int age;

// printf("How old are you? ");
// scanf("%d", &age);

// printf("You are %d years old.\n", age);

// Here is what happens:

// 1. We create an integer variable called age.
// 2. printf() displays the question on the screen.
// 3. scanf() waits for the user to enter a number.
// 4. The user types 25 and presses Enter.
// 5. scanf() reads the number 25.
// 6. The value 25 is stored inside the age variable.
// 7. printf() displays the value stored inside age.

#include <stdio.h>

int main(void){

    /*
    ========================================
    # INTEGER
    ========================================
    */

    int age;

    printf("How old are you? ");
    scanf("%d", &age);

    printf("Your age is: %d", age);

    /*
    ========================================
    # FLOAT
    ========================================
    */

    float height;

    printf("What is your height in meters? ");
    scanf("%f", &height);

    printf("Your height is %.2f meters.\n", height);

    /*
    ========================================
    # DOUBLE
    ========================================
    */

    double number;

    printf("Enter a decimal number: ");
    scanf("%lf", &number);

    printf("Your number is %f\n", number);

    /*
    ========================================
    # CHARACTER
    ========================================
    */

    char grade;

    printf("What is your grade? ");
    scanf(" %c", &grade);

    printf("Your grade is %c\n", grade);

    // The space before %c tells scanf() to skip
    // whitespace characters, such as spaces and newlines.

    /*
    ========================================
    # STRING
    ========================================
    */

    char name[50];

    printf("Enter your name: ");
    scanf("%49s", name);

    printf("Your name is %s.\n", name);

    // We do not use & here because an array name already
    // provides the address of its first element.

    // We use %49s to read a maximum of 49 characters,
    // leaving one space for the null character (\0),
    // because C uses it to mark the end of a string.

    /*
    ========================================
    # LONG
    ========================================
    */
    
    long population;

    printf("Enter the population: ");
    scanf("%ld", &population);

    printf("The population is %ld.\n", population);

    /*
    ========================================
    # MULTIPLE INPUTS
    ========================================
    */

    // We can also use scanf() to receive multiple values
    // at the same time. 

    // Imagine we want the user to enter two numbers.

    int productQuantity;
    float productPrice;

    printf("Enter product quantity and price: ");
    scanf("%d %f", &productQuantity, &productPrice);

    // The first %d corresponds to firstNumber.
    // The second %d corresponds to secondNumber.

    printf("Quantity: %d\n", productQuantity);
    printf("Price: %.2f\n", productPrice);
}