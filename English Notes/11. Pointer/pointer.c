/*
========================================
Lecture 11. Pointers
Repository: my-c-study-notes
File: main.c
========================================
*/

// Until now, we have learned how to store information
// in variables, make decisions, repeat instructions,
// and organize our code using functions.

// However, when we create a variable, its value must
// be stored somewhere inside the computer's memory.

// What if we want to know where that value is stored?
// What if we want to access or modify it through its address?

// That's exactly why we need pointers.

/*
========================================
# WHAT ARE POINTERS?
========================================
*/

// Imagine the computer's memory as a large piece of land
// divided into smaller plots.

// When we create a variable, the computer reserves
// a space in memory and stores a value inside it.

// Creating a variable is like reserving a plot of land.

// int number = 25;

// The name of the plot: number
// The value inside the plot: 25
// The address of the plot: &number

// A pointer is a variable that stores a memory address.

// While a regular integer variable stores a value
// such as 25, a pointer can store the address of
// the memory location where that value is stored.

// Think of a pointer as a piece of paper
// containing the address of a plot.

/*
========================================
# FUNCTION PROTOTYPES
========================================
*/

#include <stdio.h>

void changeNumberCopy(int number);
void changeNumber(int *ptr);
void swap(int *a, int *b);

int main(void)
{
    /*
    ========================================
    # MEMORY ADDRESSES AND THE & OPERATOR
    ========================================
    */

    // A variable has both a value and a memory address.

    int number = 25;

    // To access the value inside our plot,
    // we use the variable's name.

    printf("Value: %d\n", number);

    // Output: Value: 25

    // To find the address of our plot,
    // we use the & operator.

    printf("Address: %p\n", (void *)&number);

    // Example output: Address: 0x7ffd82a4c

    // number  -> The value stored inside the variable.
    // &number -> The memory address of the variable.

    // The & symbol is called the address-of operator.

    // The %p format specifier is used to display
    // memory addresses.

    // We use (void *) to convert the address
    // to the pointer type expected by %p.

    // Memory addresses may change every time
    // we run our program.

    // In fact, we have already used memory addresses
    // when receiving user input with scanf().

    // scanf("%d", &number);

    // Here, we give scanf() the address of our plot.
    // This allows scanf() to know exactly where
    // it should store the value entered by the user.

    /*
    ========================================
    # DECLARING POINTERS
    ========================================
    */

    // When we declare a regular variable,
    // we specify the type of value it will store.

    // When we declare a pointer, we specify
    // the type of variable it will point to.

    // To declare a pointer, we use the * symbol.

    int *ptr = &number;

    // int     -> The data type of the pointed-to variable.
    // *       -> Indicates that we are declaring a pointer.
    // ptr     -> The name of our pointer.
    // &number -> The memory address stored inside ptr.

    // The number variable contains the value 25.
    // The ptr variable contains the address of number.

    printf("Number Address: %p\n", (void *)&number);
    printf("Pointer Value: %p\n", (void *)ptr);

    // Both statements display the same memory address.

    // We can create pointers for different data types.

    int age = 25;
    float price = 19.99f;
    char grade = 'A';

    int *agePtr = &age;
    float *pricePtr = &price;
    char *gradePtr = &grade;

    // The pointer type must be compatible
    // with the type of variable it points to.

    /*
    ========================================
    # DEREFERENCING
    ========================================
    */

    // We now have the address of a plot.

    // But how can we use that address to access
    // the value stored inside the plot?

    // To do this, we place the * operator
    // before the pointer's name.

    printf("Value: %d\n", *ptr);

    // Output: Value: 25

    // ptr  -> The address of the plot.
    // *ptr -> The value stored inside that plot.

    // When we write *ptr, we are telling the computer:

    // "Go to the address stored inside ptr
    // and access the value at that address."

    // This operation is called dereferencing.

    // We can also dereference pointers
    // of different data types.

    printf("Age: %d\n", *agePtr);
    printf("Price: %.2f\n", *pricePtr);
    printf("Grade: %c\n", *gradePtr);

    // Output:
    // Age: 25
    // Price: 19.99
    // Grade: A

    // IMPORTANT:

    // The * symbol has two different meanings
    // depending on how we use it.

    // int *ptr = &number; -> Declares a pointer.
    // *ptr                -> Accesses the pointed-to value.

    /*
    ========================================
    # MODIFYING VALUES THROUGH POINTERS
    ========================================
    */

    // If we know the address of a plot,
    // we can access the value stored inside it.

    // However, we can also modify that value.

    *ptr = 100;

    // Here, we are telling the computer:

    // "Go to the address stored inside ptr
    // and replace the value with 100."

    printf("Number: %d\n", number);
    printf("Pointer Value: %d\n", *ptr);

    // Output:
    // Number: 100
    // Pointer Value: 100

    // Even though we did not directly assign
    // a new value to number, its value changed.

    // This happened because ptr points to
    // the original number variable.

    // The plot remains the same.
    // Its address remains the same.
    // Only the value inside the plot changes.

    /*
    ========================================
    # CHANGING THE ADDRESS OF A POINTER
    ========================================
    */

    // A pointer does not have to point
    // to the same variable forever.

    // We can change the address stored inside it.

    // Imagine we have two different plots.

    int number1 = 25;
    int number2 = 50;

    int *addressPtr = &number1;

    // Currently, addressPtr points to the first plot.

    printf("%d\n", *addressPtr); // 25

    // Let's change the address stored inside the pointer.

    addressPtr = &number2;

    // The pointer now points to the second plot.

    printf("%d\n", *addressPtr); // 50

    // What happens if we modify the pointed-to value?

    *addressPtr = 100;

    printf("%d\n", number1); // 25
    printf("%d\n", number2); // 100

    // The value inside the first plot did not change.
    // This is because the pointer now points
    // to the second plot.

    // IMPORTANT:

    // addressPtr = &number2; -> Changes the stored address.
    // *addressPtr = 100;     -> Changes the pointed-to value.

    // In the first case, we decide which plot to visit.
    // In the second case, we modify what is inside that plot.

    /*
    ========================================
    # COPYING VALUES VS COPYING ADDRESSES
    ========================================
    */

    // Let's make the difference even clearer.

    addressPtr = &number1;

    // Currently:

    // number1    -> 25
    // number2    -> 100
    // addressPtr -> Address of number1

    *addressPtr = number2;

    // Here, we copy the value of number2 into number1.

    printf("%d\n", number1); // 100
    printf("%d\n", number2); // 100

    // The pointer still points to number1.
    // We only changed the value inside the first plot.

    // Compare these two statements:

    // addressPtr = &number2; -> Copies the address.
    // *addressPtr = number2; -> Copies the value.

    /*
    ========================================
    # NULL POINTER
    ========================================
    */

    // Sometimes we want to create a pointer,
    // but we do not yet know which variable
    // it should point to.

    // In this case, we can use NULL.

    int *emptyPtr = NULL;

    // Think of this as a piece of paper
    // that does not contain an address yet.

    // The pointer does not point to any valid object.

    // We can later assign a valid address to it.

    int nullExample = 25;

    emptyPtr = &nullExample;

    printf("%d\n", *emptyPtr); // 25

    // We can check whether a pointer is NULL
    // before dereferencing it.

    if (emptyPtr != NULL)
    {
        printf("%d\n", *emptyPtr);
    }

    // IMPORTANT:

    // NULL does not mean that the value
    // inside the pointed-to variable is zero.

    // It means that the pointer does not
    // point to an object.

    // We must never dereference a NULL pointer.

    // A non-NULL pointer is not automatically safe.
    // It must also point to a valid object.

    /*
    ========================================
    # MULTIPLE POINTERS
    ========================================
    */

    // Imagine that several people have pieces of paper
    // containing the address of the same plot.

    // In C, multiple pointers can also store
    // the address of the same variable.

    int sharedNumber = 25;

    int *ptr1 = &sharedNumber;
    int *ptr2 = &sharedNumber;

    // We have created two different pointers,
    // but both point to the same variable.

    // Let's modify the value using the first pointer.

    *ptr1 = 100;

    printf("%d\n", sharedNumber); // 100
    printf("%d\n", *ptr1);        // 100
    printf("%d\n", *ptr2);        // 100

    // We did not modify anything through ptr2.

    // However, both pointers point to the same plot,
    // so both access the updated value.

    // We can also copy the address stored
    // inside one pointer into another pointer.

    int *ptr3 = ptr1;

    printf("%d\n", *ptr3); // 100

    // We now have three different pieces of paper,
    // but all of them contain the address
    // of the same plot.

    /*
    ========================================
    # POINTERS AND FUNCTIONS
    ========================================
    */

    // In our previous lecture, we learned that
    // C passes arguments to functions by value.

    // This means that a function receives
    // a copy of the value we send to it.

    int functionNumber = 25;

    changeNumberCopy(functionNumber);

    printf("Outside the function: %d\n", functionNumber);

    // Output:
    // Inside the function: 100
    // Outside the function: 25

    // We gave the function a copy of the value
    // stored inside our plot.

    // The function modified its own copy,
    // so the original value remained unchanged.

    // But what if we give the function
    // the address of our plot instead?

    changeNumber(&functionNumber);

    printf("Outside the function: %d\n", functionNumber);

    // Output: Outside the function: 100

    // This time, we passed the address
    // of the original variable.

    // The function stored that address in a pointer,
    // accessed the plot, and modified its value.

    // IMPORTANT:

    // C still passes the address by value.

    // However, the copied address points
    // to the same original variable.

    // Passing a value   -> The function modifies a copy.
    // Passing an address -> The function can modify
    //                       the original variable.

    /*
    ========================================
    # SWAPPING VALUES USING POINTERS
    ========================================
    */

    // Imagine we have two different plots.

    // The first plot contains the value 10.
    // The second plot contains the value 20.

    // Our goal is to exchange the values
    // stored inside these two plots.

    int swapNumber1 = 10;
    int swapNumber2 = 20;

    // We pass the addresses of both variables
    // to the swap function.

    swap(&swapNumber1, &swapNumber2);

    printf("First Number: %d\n", swapNumber1);
    printf("Second Number: %d\n", swapNumber2);

    // Output:
    // First Number: 20
    // Second Number: 10

    // The function receives the addresses
    // of both original variables.

    // Inside the function, we use a temporary variable
    // to prevent the first value from being lost.

    // int temp = *a; -> Save the first value.
    // *a = *b;       -> Copy the second value into the first.
    // *b = temp;     -> Copy the saved value into the second.

    // The addresses of both variables remain unchanged.
    // Only their values are exchanged.

    // Notice that the swap function does not
    // need to return anything.

    // It modifies both original variables
    // directly through their memory addresses.

    /*
    ========================================
    # UNINITIALIZED POINTER
    ========================================
    */

    // If we declare a local pointer without giving
    // it an initial value, we do not have
    // a reliable memory address to use.

    // int *uninitializedPtr;

    // Think of this as a piece of paper
    // containing an unknown address.

    // We do not know where that address leads.

    // Trying to dereference such a pointer is unsafe.

    // *uninitializedPtr = 100; // Undefined behavior!

    // If we do not yet know which variable
    // our pointer should point to,
    // we can initialize it with NULL.

    int *safePtr = NULL;

    // We can assign a valid address later.

    int safeNumber = 25;

    safePtr = &safeNumber;

    printf("%d\n", *safePtr); // 25

    // IMPORTANT:

    // Always initialize pointers before using them.

    // Never dereference a pointer unless
    // it points to a valid object.

    /*
    ========================================
    # DANGLING POINTER
    ========================================
    */

    // Sometimes a pointer contains a valid address,
    // but the object stored at that address
    // may later cease to exist.

    // Imagine keeping the address of a house
    // that has already been demolished.

    int *danglingPtr = NULL;

    {
        int temporaryNumber = 25;

        danglingPtr = &temporaryNumber;

        printf("%d\n", *danglingPtr); // 25
    }

    // The temporaryNumber variable was declared
    // inside a separate block.

    // When the block ended, the lifetime
    // of that variable also ended.

    // The pointer no longer provides valid access
    // to the original variable.

    // printf("%d\n", *danglingPtr); // Undefined behavior!

    // A pointer in this situation is commonly
    // called a dangling pointer.

    // To avoid accidentally using it again,
    // we can assign NULL to the pointer.

    danglingPtr = NULL;

    // We will explore this problem in more detail
    // when we learn about memory management.

    return 0;
}

/*
========================================
# FUNCTION DEFINITIONS
========================================
*/

// This function receives a copy of the original value.
// Changing the parameter does not affect
// the original variable.

void changeNumberCopy(int number)
{
    number = 100;

    printf("Inside the function: %d\n", number);
}

// This function receives the address of a variable.
// It uses that address to modify the original value.

void changeNumber(int *ptr)
{
    *ptr = 100;
}

// This function receives two memory addresses
// and exchanges the values stored at those addresses.

void swap(int *a, int *b)
{
    int temp = *a;

    *a = *b;
    *b = temp;
}

/*
========================================
# KEY TAKEAWAYS
========================================
*/

// Variable          -> Stores a value.
// Memory Address    -> Identifies a location in memory.
// Pointer           -> Stores a memory address.

// & Operator        -> Gets the address of a variable.
// * Operator        -> Accesses the pointed-to value.

// NULL Pointer      -> Does not point to an object.
// Multiple Pointers -> Can point to the same variable.

// Uninitialized     -> A pointer without an initial value.
// Dangling Pointer  -> A pointer to an object
//                      whose lifetime has ended.

// Passing addresses to functions allows us
// to work directly with original variables.

// Most importantly, pointers allow us to move beyond
// working with values and start understanding
// how those values are accessed and modified in memory.