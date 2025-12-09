// ------------- FILE HEADER -------------
// Author ✅: Phoenix Morgan
// Assignment ✅: Final exam
// Date ✅: 12/8/25
// Citations: zybooks.com

// ------------- ZYBOOKS SCORES -------------
// Chapter ✅: 1-9
// Participation ✅:
// Challenge ✅:
// Labs ✅: 100 %

// ------------- DISCORD POSTS -------------
// https://discord.com/invite/URYKKf8YHm
// Count ✅: 1
// Links (Optional):

// ------------- CODE -------------
#include <iostream>
#include <iomanip>

using namespace std;

// Function prototypes (if any)
void getInput(int &goal);
void welcome();
void goodBye();
int calcTotal();

// Main function
// https://en.cppreference.com/w/cpp/language/main_function.html
int main(int argc, char *argv[])
{
    int mileGoal = 0;
    int aggregate = 0;
    int remainder = 0;

    welcome();

    cout << "How many miles do you want to ride this week?" << endl;

    getInput(mileGoal);

    if (mileGoal <= 0)
    {
        cout << "No miles were tracked this week." << endl;
    }
    else
    {
        aggregate = calcTotal();
        cout << "You rode " << aggregate << " miles this week." << endl;

        if (aggregate == mileGoal)
        {
            cout << "Good job! You met your goal!" << endl;
        }
        else if (aggregate < mileGoal)
        {
            remainder = mileGoal - aggregate;
            cout << "Uh oh! You missed your goal by " << remainder << " miles!";
            cout << endl;
        }
        else
        {
            remainder = aggregate - mileGoal;
            cout << "Great job! You exceeded your goal by " << remainder << " miles.";
            cout << endl;
        }
    }

    return 0;
}

// Function implementations (if any)
void welcome()
{
    cout << "Welcome to my Miles Tracker program." << endl;
}
void goodBye()
{
    cout << "Keep riding!" << endl;
}
void getInput(int &goal)
{
    cin >> goal;
}
int calcTotal()
{
    int total = 0;
    int miles = 0;

    for (int i = 1; i <= 7; i++)
    {
        if (i == 1)
        {
            cout << "Enter miles ridden on Sunday: ";
        }
        else if (i == 2)
        {
            cout << "Enter miles ridden on Monday: ";
        }
        else if (i == 3)
        {
            cout << "Enter miles ridden on Tuesday: ";
        }
        else if (i == 4)
        {
            cout << "Enter miles ridden on Wednesday: ";
        }
        else if (i == 5)
        {
            cout << "Enter miles ridden on Thursday: ";
        }
        else if (i == 6)
        {
            cout << "Enter miles ridden on Friday: ";
        }
        else
        {
            cout << "Enter miles ridden on Saturday: ";
        }

        cin >> miles;
        total += miles;
    }

    return total;
}

// ------------- DESIGN -------------
/*
Program Name: Final exam

Program Description: This program asks the user what their riding goal is for the week,
then asks for miles ridden each day, calcutes the total and remainder if applicable.

Design:
A. INPUT
Define the input variables including name data type.
int mileGoal
int goal
int miles

B. OUTPUT
Define the output variables including data types.
int aggregate
int remainder
int total

C. CALCULATIONS
Describe calculations used by algorithms in step D.
List all formulas.
If there are no calculations needed, state there are no calculations.
Miles ridden on: sunday + monday + tuesday + wednesday + thursday
+ friday + saturday

D. LOGIC and ALGORITHMS
Design the logic of your program using pseudocode or flowcharts.
Use conditionals, loops, functions or array constructs.
List the steps in transforming inputs into outputs.
https://github.com/Glen-Sasek-PCC-Instructor/2025-06-22/blob/main/Pseudocode-Reference.txt

DECLARE integer mileGoal
DECLARE integer aggregate
DECLARE integer remainder

CALL welcome

DISPLAY "How many miles do you want to ride this week?"
INPUT mileGoal

IF mileGoal <= 0 THEN
    DISPLAY "No miles were tracked this week."
ELSE
    SET aggregate = calcTotal()

    DISPLAY "You rode " + aggregate + " miles this week."

    IF aggregate == mileGoal THEN
        DISPLAY "Good job! You met your goal!"
    ELSE
        IF aggregate < mileGoal THEN
            SET remainder = mileGoal - aggregate
            DISPLAY "Uh oh! You missed your goal by " + remainder + " miles!"
        ELSE
            SET remainder = aggregate - mileGoal
            DISPLAY "Great job! You exceeded your goal by " + remainder + " miles."
        END IF
    END IF
END IF

CALL goodBye

FUNCTION welcome
    DISPLAY "Welcome to my Miles Tracker program."
END FUNCTION

FUNCTION goodBye
    DISPLAY "Goodbye."
END FUNCTION

FUNCTION getInput(goal)
    INPUT goal
END FUNCTION

FUNCTION calcTotal RETURNS integer
    DECLARE integer total
    DECLARE integer miles
    DECLARE integer dayIndex

    SET total = 0

    FOR dayIndex = 1 TO 7 DO

        IF dayIndex == 1 THEN
            DISPLAY "Enter miles ridden on Sunday: "
        ELSE IF dayIndex == 2 THEN
            DISPLAY "Enter miles ridden on Monday: "
        ELSE IF dayIndex == 3 THEN
            DISPLAY "Enter miles ridden on Tuesday: "
        ELSE IF dayIndex == 4 THEN
            DISPLAY "Enter miles ridden on Wednesday: "
        ELSE IF dayIndex == 5 THEN
            DISPLAY "Enter miles ridden on Thursday: "
        ELSE IF dayIndex == 6 THEN
            DISPLAY "Enter miles ridden on Friday: "
        ELSE
            DISPLAY "Enter miles ridden on Saturday: "
        END IF

        INPUT miles
        SET total = total + miles

    END FOR

    RETURN total
END FUNCTION

SAMPLE RUNS
Copy from assignment document.

Welcome to my Miles Tracker program.
How many miles do you want to ride this week? 50
How many miles did you ride on Sunday? -9
Miles must be 0 or greater!
How many miles did you ride on Sunday? -3
Miles must be 0 or greater!
How many miles did you ride on Sunday? 0
How many miles did you ride on Monday? 10
How many miles did you ride on Tuesday? 10
How many miles did you ride on Wednesday? 10
How many miles did you ride on Thursday? 10
How many miles did you ride on Friday? 10
How many miles did you ride on Saturday? 0
You rode 50 miles this week.
Good job! You met your goal!
Keep riding!

Welcome to my Miles Tracker program.
How many miles do you want to ride this week? 100
How many miles did you ride on Sunday? 10
How many miles did you ride on Monday? 10
How many miles did you ride on Tuesday? 10
How many miles did you ride on Wednesday? 10
How many miles did you ride on Thursday? 10
How many miles did you ride on Friday? 10
How many miles did you ride on Saturday? 10
You rode 70 miles this week.
Uh oh! You missed your goal by 30 miles!
Keep riding!



Welcome to my Miles Tracker program.
How many miles do you want to ride this week? 50
How many miles did you ride on Sunday? 10
How many miles did you ride on Monday? 10
How many miles did you ride on Tuesday? 10
How many miles did you ride on Wednesday? 10
How many miles did you ride on Thursday? 10
How many miles did you ride on Friday? 10
How many miles did you ride on Saturday? 10
You rode 70 miles this week.
Great job! You exceeded your goal by 20 miles!
Keep riding!



Welcome to my Miles Tracker program.
How many miles do you want to ride this week? 0
No miles were tracked this week.
Keep riding!



Welcome to my Miles Tracker program.
How many miles do you want to ride this week? -10
No miles were tracked this week.
Keep riding!

*/