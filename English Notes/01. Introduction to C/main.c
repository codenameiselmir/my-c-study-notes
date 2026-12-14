/*
========================================
Lecture 1. Introduction to C
Repository: my-c-study-notes
File: main.c
========================================
*/

// There are easier programming languages to start writing applications
// with today. However, C is extremely useful for learning computer science
// because it exposes many concepts that other languages often hide. With C, 
// we can learn important concepts such as:

// - variables;
// - data types;
// - conditions;
// - loops;
// - functions;
// - arrays;
// - strings;
// - memory;
// - pointers;
// - algorithms;
// - data structures.

// Most importantly, learning C helps us move from simply writing code to
// understanding how code actually works inside a computer.

// But before we explore these concepts, we need to understand what a
// basic C program looks like and how its different parts work together.

/*
========================================
# OUR FIRST C PROGRAM
========================================
*/

// Let's start with a simple C program that displays a message
// on the screen:

#include <stdio.h>

int main(void)
{
    printf("Hello, world!\n");
}

// Even though this program is only a few lines long, it introduces
// several important parts of a C program.

// You don't need to understand everything at once. For now, let's 
// break the program down into smaller pieces and understand what 
// each part does.

/*
========================================
# INCLUDE
========================================
*/

// The first line of our program is:

// #include <stdio.h>

// C provides a collection of ready-to-use functions through its
// Standard Library, so we don't have to implement everything ourselves.

// The #include directive allows us to include a header file. In this case, 
// stdio.h gives us access to declarations of standard input and output 
// functions, such as printf().

/*
========================================
# MAIN FUNCTION
========================================
*/

// Every C program needs a starting point. In a typical C program,
// this starting point is the main function:

// int main(void)
// {
//     ...
// }

// When we run our program, execution begins inside the main function.
// The curly braces { } define its body, where we write the instructions
// that we want our program to execute.

/*
========================================
# PRINTF
========================================
*/

// printf() is a Standard Library function used to display formatted
// output on the screen. For example:

// printf("Hello, world!");

// Output: Hello, world!

// Notice that the statement ends with a semicolon (;).
// In C, semicolons are used to mark the end of most statements.

/*
========================================
# ESCAPE SEQUENCES
========================================
*/

// However, displaying text is not always enough. Sometimes, we also
// need to control how that text appears on the screen.

// Escape sequences are special character combinations that begin with
// a backslash. They allow us to represent characters that are difficult
// or impossible to write directly inside strings.

// The most important ones to remember are:

// \n      New line
// \t      Tab
// \"      Double quote
// \\      Backslash

// ========== NEW LINE ====================

// printf("\nEscape Sequence Test! - New Line\n");
// printf("Escape Sequence Test2\n");

// Output:
//
// Escape Sequence Test! - New Line
// Escape Sequence Test2


// ========== HORIZONTAL TAB ==============

// printf("Escape Sequence Test! - Tab\n");
// printf("\tEscape Sequence Test2\n");

// Output:
// Escape Sequence Test! - Tab
//         Escape Sequence Test2


// ========== DOUBLE QUOTE ================

// printf("Escape Sequence Test! - Double Quote\n");
// printf("\"Escape Sequence Test2\"\n");

// Output:
// Escape Sequence Test! - Double Quote
// "Escape Sequence Test2"


// ========== BACKSLASH ===================

// printf("Escape Sequence Test! - Backslash\n");
// printf("\\Escape Sequence Test2\n");

// Output:
// Escape Sequence Test! - Backslash
// \Escape Sequence Test2