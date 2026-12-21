/*
========================================
Practice 4. Student Grade System
Repository: my-c-study-notes
File: main.c
========================================
*/

#include <stdio.h>
#include <stdbool.h>

// Function declarations.

void displayMenu(void);
float getGrade(int examNumber);
float calculateAverage(float firstGrade, float secGrade, float thirdGrade);
char getLetterGrade(float average);
bool isPassed(float average);
void displayResult(float average, char letterGrade, bool passed);

int main(void)
{
    // Declare a variable to control the program.

    char answer;

    // Repeat the program while the user wants
    // to calculate another result.

    do
    {
        displayMenu();

        // Receive three exam grades from the user.

        float firstGrade = getGrade(1);

        if (firstGrade < 0)
        {
            return 1;
        }

        float secGrade = getGrade(2);

        if (secGrade < 0)
        {
            return 1;
        }

        float thirdGrade = getGrade(3);

        if (thirdGrade < 0)
        {
            return 1;
        }

        // Calculate the student's average.

        float average = calculateAverage(firstGrade, secGrade, thirdGrade);

        // Determine the student's letter grade.

        char letterGrade = getLetterGrade(average);

        // Check whether the student passed.

        bool passed = isPassed(average);

        // Display the student's results.

        displayResult(average, letterGrade, passed);

        // Ask whether the user wants to continue.

        do
        {
            printf("\nCalculate another result? (Y/N): ");

            if (scanf(" %c", &answer) != 1)
            {
                return 0;
            }

        } while (answer != 'Y' && answer != 'y' &&
                 answer != 'N' && answer != 'n');

    } while (answer == 'Y' || answer == 'y');

    printf("\nThank you for using the program!\n");

    return 0;
}

/*
========================================
# DISPLAY MENU
========================================
*/

// Display the welcome message.

void displayMenu(void)
{
    printf("\n====== STUDENT GRADE SYSTEM ======\n\n");
}

/*
========================================
# GET GRADE
========================================
*/

// Receive an exam grade from the user.
// Keep asking until the user enters a valid grade.

float getGrade(int examNumber)
{
    float grade;

    while (1)
    {
        printf("Enter exam %d grade: ", examNumber);

        int inputStatus = scanf("%f", &grade);

        if (inputStatus == EOF)
        {
            return -1;
        }

        if (inputStatus == 1 && grade >= 0 && grade <= 100)
        {
            return grade;
        }

        printf("Invalid grade. Enter a value between 0 and 100.\n");

        // Remove invalid input before asking again.

        int character;

        while ((character = getchar()) != '\n' && character != EOF)
        {
            // Skip invalid input.
        }

        if (character == EOF)
        {
            return -1;
        }
    }
}

/*
========================================
# CALCULATE AVERAGE
========================================
*/

// Calculate and return the average of three exam grades.

float calculateAverage(float firstGrade, float secGrade, float thirdGrade)
{
    return (firstGrade + secGrade + thirdGrade) / 3;
}

/*
========================================
# GET LETTER GRADE
========================================
*/

// Determine the student's letter grade
// based on the calculated average.

char getLetterGrade(float average)
{
    if (average >= 90)
    {
        return 'A';
    }
    else if (average >= 80)
    {
        return 'B';
    }
    else if (average >= 70)
    {
        return 'C';
    }
    else if (average >= 60)
    {
        return 'D';
    }
    else
    {
        return 'F';
    }
}

/*
========================================
# CHECK PASS STATUS
========================================
*/

// A student passes if the average is 60 or higher.

bool isPassed(float average)
{
    return average >= 60;
}

/*
========================================
# DISPLAY RESULT
========================================
*/

// Display the average, letter grade, and pass status.

void displayResult(float average, char letterGrade, bool passed)
{
    printf("\n====== STUDENT RESULT ======\n\n");

    printf("Average: %.2f\n", average);
    printf("Letter Grade: %c\n", letterGrade);

    if (passed)
    {
        printf("Status: Passed\n");
    }
    else
    {
        printf("Status: Failed\n");
    }
}