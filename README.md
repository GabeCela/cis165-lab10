# cis165-lab10

# 1 - Lottery Program Plan (lottery.cpp)

## Starting Data & Inputs
* **Starting Data:**
* Five random generated winning digits in the range 0 to 9.
* **User Inputs:**
* Five integer digits 0 to 9 entered by the user (player).

## Constants & Variables
* const int SIZE = 5: Named constant defining the fix length of the arrays.
* int winningDigits[SIZE]: Array to store the five random generated lottery digits. (Use as an exception)
* int player[SIZE]: Array to store the five digits entered by the user.
* int matches = 0: Counter tracking how many corresponding positions match.

## Calculations, Comparisons & Checks
* **Random Generation:**
* Seed rand() with time(0), then use rand() % 10 inside a for loop to fill winningDigits with numbers from 0 to 9.
* **Input Collection:**
* Use a for loop to request for and store five digits into player. 
* **Position Check:**
* Use a for loop to compare elements at the same index (winningDigits[i] == player[i]). If they are equal, increment matches by 1. 

## Pseudocode

SET SIZE = 5
DECLARE winningDigits[SIZE], player[SIZE]
SET matches = 0

SEED random number generator once

FOR i = 0 TO SIZE - 1
    winningDigits[i] = random integer from 0 to 9
END FOR

FOR i = 0 TO SIZE - 1
    PROMPT user for digit
    READ player[i]
END FOR

FOR i = 0 TO SIZE - 1
    IF winningDigits[i] == player[i] THEN
        matches = matches + 1
    END IF
END FOR

DISPLAY winningDigits array
DISPLAY player array
DISPLAY matches

## Expected Output
The program prints the five generated winning digits, 
The five player digits, 
The total count of exact position matches with labels:

As per the example:
Winning digits: 7 4 9 1 3
Player digits:  4 2 9 7 3
Matching digits: 2

