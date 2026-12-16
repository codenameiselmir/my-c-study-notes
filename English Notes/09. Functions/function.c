/*
========================================
Lecture 9. Functions
Repository: my-c-study-notes
File: main.c
========================================
*/

// Until now, we have written most of our instructions
// directly inside the main function.

// But imagine we are developing an application where
// we need to calculate the total price of two products
// in several different parts of our program.

// int total1 = 10 + 20;
// int total2 = 30 + 40;
// int total3 = 50 + 60;

// This works fine for simple calculations.

// However, as our programs become larger and more complex,
// writing the same logic again and again makes our code
// difficult to read, maintain, and reuse.

// That's exactly why we need functions.

/*
========================================
# WHAT ARE FUNCTIONS?
========================================
*/

// A function is a reusable block of code designed
// to perform a specific task.

// Instead of writing the same instructions multiple times,
// we can write them once inside a function and use that
// function whenever we need it.

// For example, we can create functions to:

// - Display a message.
// - Calculate the total price.
// - Check whether a user is an adult.
// - Calculate the average of two numbers.
// - Display an application menu.

// In fact, we have already used several functions
// throughout our previous lectures.

// printf() -> Displays formatted output.
// scanf()  -> Receives formatted input.
// main()   -> Acts as the starting point of our program.

// However, we can also create our own functions.

/*
========================================
# FUNCTION SYNTAX
========================================
*/

// The basic structure of a function looks like this:

// returnType functionName(parameters)
// {
//     Code to execute.
// }

// Let's understand each part:

// returnType   -> The type of value the function returns.
// functionName -> The name we use to identify the function.
// parameters   -> The information the function receives.
// {} -> The instructions inside the curly braces.

/*
========================================
# OUR FIRST FUNCTION
========================================
*/

// Let's create a simple function that displays
// a welcome message.

// void sayHello(void)
// {
//     printf("Hello, world!\n");
// }

// void     -> The function does not return a value.
// sayHello -> The name of the function.
// (void)   -> The function does not receive any parameters.

// The function contains a single instruction
// that displays a message on the screen.

// However, defining a function does not automatically
// execute the instructions inside it.

/*
========================================
# FUNCTION CALL
========================================
*/

// To execute a function, we need to call it
// using its name followed by parentheses.

// sayHello();

// When the computer reaches this instruction:

// 1. It moves to the sayHello function.
// 2. It executes the instructions inside the function.
// 3. It returns to where the function was called.
// 4. It continues executing the remaining instructions.

// We can call the same function multiple times
// without rewriting its instructions.

/*
========================================
# FUNCTION DECLARATION
========================================
*/

// In C, a function must be declared before it is used.

// If we define our functions below the main function,
// we need to tell the compiler about them beforehand.

// This is done using function declarations,
// also known as function prototypes.

// void sayHello(void);

// A function prototype tells the compiler:

// - The name of the function.
// - Its return type.
// - The parameters it expects.

// Unlike a function definition, a function prototype
// does not contain a function body and ends with
// a semicolon.

#include <stdio.h>
#include <stdbool.h>

// Function Declaration (Prototype)

void sayHello(void);
void displayAge(int Age);
void displaySum(int firstNumber, int secondNumber);

int add(int firstNumber, int secondNumber);
float calculateTotal(int quantity, float price);

bool isAdult(int age);
void changeNumber(int number);

int main (void){
    /*
    ========================================
    # FUNCTIONS WITHOUT PARAMETERS
    ========================================
    */

    // A function does not always need information
    // from another part of the program.

    // For example, our sayHello function simply
    // displays a predefined message.

    sayHello();
    sayHello();
    sayHello();

    // We have written the instruction only once
    // but executed it three times.

    /*
    ========================================
    # FUNCTION PARAMETERS
    ========================================
    */

    // Sometimes a function needs information
    // to perform its task.

    // Imagine we want to create a function that
    // displays a person's age.

    // Instead of defining the age directly
    // inside the function, we can receive it
    // through a parameter.

    // void displayAge(int age)
    // {
    //     printf("You are %d years old.\n", age);
    // }

    displayAge(25);
    displayAge(30);
    displayAge(40);

    // The same function behaves differently
    // depending on the value it receives.

    /*
    ========================================
    # PARAMETERS VS ARGUMENTS
    ========================================
    */

    // Parameters and arguments are closely related,
    // but they are not exactly the same thing.

    // In the function definition: void displayAge(int age)

    // - age is called a parameter.

    // When we call the function: displayAge(25);

    // - 25 is called an argument.

    // Parameter -> A variable defined by the function
    //              to receive information.

    // Argument  -> The actual value passed to the function.

    // Arguments do not have to be fixed values.
    // We can also pass variables and expressions.

    int userAge = 22;

    displayAge(userAge);
    displayAge(userAge + 1);
    displayAge(userAge + 2);

    /*
    ========================================
    # MULTIPLE PARAMETERS
    ========================================
    */

    // A function can receive more than one parameter.

    // Imagine we want to create a function
    // that displays the sum of two numbers.

    // void displaySum(int firstNumber, int secondNumber)
    // {
    //     printf("Sum: %d\n", firstNumber + secondNumber);
    // }

    displaySum(10, 20);
    displaySum(30, 40);

    // IMPORTANT:

    // The order of arguments matters.
    // Each argument corresponds to its parameter
    // based on its position.

    /*
    ========================================
    # RETURN VALUES
    ========================================
    */

    // Until now, our functions have performed tasks
    // without returning any information.

    // But what if we want to calculate a value
    // inside a function and use that value later?

    // For example, instead of displaying the sum
    // of two numbers directly, we may want to
    // store the result inside a variable.

    // That's exactly why we use return values.

    // int add(int firstNumber, int secondNumber)
    // {
    //     return firstNumber + secondNumber;
    // }

    // Notice that we use int instead of void.

    // int tells the computer that the function
    // returns an integer value.

    int result = add(10, 20);

    printf("Result: %d\n", result);

    // We can also use the returned value directly
    // without storing it inside a variable.

    printf("Result: %d\n", add(50, 60));

    /*
    ========================================
    # DIFFERENT RETURN TYPES
    ========================================
    */

    // Functions are not limited to returning integers.

    // Depending on the task, a function can also
    // return float, double, char, bool, and other types.

    // Imagine we want to calculate the total price
    // based on a product's quantity and price.

    // float calculateTotal(int quantity, float price)
    // {
    //     return quantity * price;
    // }

    float totalPrice = calculateTotal(3, 19.99f);

    printf("Total Price: %.2f\n", totalPrice);

    // Notice that a function can also receive
    // parameters of different data types.

    return 0;

    /*
    ========================================
    # BOOLEAN FUNCTIONS
    ========================================
    */

    // Sometimes we do not need a numerical result.

    // Instead, we may want a function to answer
    // a question with true or false.

    // Imagine we want to check whether
    // a person is an adult.

    // bool isAdult(int age)
    // {
    //     return age >= 18;
    // }

    int age;

    printf("How old are you? ");
    scanf("%d", &age);

    if (isAdult(age))
    {
        printf("You are an adult.\n");
    }
    else
    {
        printf("You are under 18.\n");
    }

    // The isAdult function evaluates the condition
    // and returns true or false.

    // We can then use the returned value directly
    // inside an if statement.

    /*
    ========================================
    # VOID VS RETURN
    ========================================
    */

    // Let's compare two functions:

    // void displaySum(int firstNumber, int secondNumber)
    // {
    //     printf("%d\n", firstNumber + secondNumber);
    // }

    // int add(int firstNumber, int secondNumber)
    // {
    //     return firstNumber + secondNumber;
    // }

    // displaySum() calculates and displays the result,
    // but does not return a value.

    // add() calculates and returns the result,
    // but does not display anything.

    displaySum(5, 10);

    int sum = add(5, 10);

    // Because add() returns a value, we can use
    // that value in further calculations.

    int finalResult = sum * 2;

    printf("Final Result: %d\n", finalResult);

    // IMPORTANT:

    // printf() displays information on the screen.
    // return sends information back to the caller.

    // Displaying a value and returning a value
    // are two different operations.

    /*
    ========================================
    # PASS BY VALUE
    ========================================
    */

    // In C, arguments are passed to functions by value.

    // This means that when we pass a variable
    // to a function, the function receives a copy
    // of its value.

    int number = 10;

    changeNumber(number);

    printf("Outside the function: %d\n", number);

    // Even though the function changed its parameter
    // to 100, the original variable still contains 10.

    // This happens because the function modifies
    // its own copy, not the original variable.

    // Later, when we learn about pointers,
    // we will understand how a function can modify
    // the original variable using its memory address.
}

/*
========================================
# FUNCTION DEFINITIONS
========================================
*/

// Function declarations tell the compiler
// that our functions exist.

// Function definitions describe what those
// functions actually do.

void sayHello(void)
{
    printf("Hello, world!\n");
}

void displayAge(int age)
{
    printf("You are %d years old.\n", age);
}

void displaySum(int firstNumber, int secondNumber)
{
    printf("Sum: %d\n", firstNumber + secondNumber);
}

int add(int firstNumber, int secondNumber)
{
    return firstNumber + secondNumber;
}

float calculateTotal(int quantity, float price)
{
    return quantity * price;
}

bool isAdult(int age)
{
    return age >= 18;
}

void changeNumber(int number)
{
    number = 100;

    printf("Inside the function: %d\n", number);
}

/*
========================================
# KEY TAKEAWAYS
========================================
*/

// Function Definition  -> Describes what a function does.
// Function Declaration -> Introduces a function to the compiler.
// Function Call        -> Executes a function.

// Parameters           -> Variables that receive information.
// Arguments            -> Actual values passed to a function.

// Return Type          -> Determines the type of value returned.
// return               -> Ends execution and may return a value.
// void                 -> Indicates that no value is returned.

// Pass by Value        -> Functions receive copies of arguments.

// Most importantly, functions help us write cleaner,
// more organized, reusable, and maintainable programs.