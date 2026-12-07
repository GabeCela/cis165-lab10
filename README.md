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

# 2 Test
Required test cases
Test / data	Expected result
Fixed winning [7,4,9,1,3]; player [4,2,9,7,3]	2 matches.
Same fixed winning array; player [7,4,9,1,3]	5 matches.
Same fixed winning array; player [0,0,0,0,0]	0 matches.
Fixed winning [1,1,2,2,3]; player [1,2,2,3,3]	3 matches; repeated digits are compared by position.

Additional fixed-array test	
Fixed winning [0,2,0,7,3]; player [0,1,2,3,4]	
Predict 1 matches.
Result: 1 matches.
Checking for same position match.

Fixed winning [0,2,0,7,3]; player [9,8,7,6,5]	
Predict: 0 matches.
Result: 0 matches.
Checking for none matches at all.

# 3 Explaining the Code

### 1. How does the random expression keep every digit between 0 and 9?
The expression rand() % 10 divides a random non-negative integer by 10 and returns only the remainder. 
Whenever you divide a positive whole number by 10, the remainder can only ever be one of ten digits: 0, 1, 2, 3, 4, 5, 6, 7, 8, or 9.

### 2. Why does a matching digit in another position not count?
The comparison loop uses a single index variable (i) to compare `inningDigits[i] == player[i]. 
Because both arrays are checked at the exact same slot during each pass, the program never looks across different positions. 
If winningDigits[0] does not equal player[0], it moves on to index 1.

### 3. Trace the count through the example arrays.
Using winningDigits = [7, 4, 9, 1, 3] and player = [4, 2, 9, 7, 3], matches starts at 0:
* **Index 0:** 7 == 4 is false matches stays 0
* **Index 1:** 4 == 2 is false matches stays 0
* **Index 2:** 9 == 9 is true matches becomes 1
* **Index 3:** 1 == 7 is false matches stays 1
* **Index 4:** 3 == 3 is true matches becomes 2

At the end of the loop, the final count is 2.

### 4. Why do array loops stop before SIZE, and what did your fixed tests establish?
Arrays use zero-based indexing, so a 5-element array uses indices 0, 1, 2, 3, and 4. Stopping before SIZE (5) processes all five elements without reading or writing memory at index 5.
The fixed-array tests proved that the comparison loop counts 0, partial, and all-5 matches.
It handles repeated digits independently by position without double-counting, and ignores matching numbers that appear in different positions.

# 3 How to Compile and Run

1. Open Command Prompt or PowerShell in the project folder.
2. Compile the program:
   powershell
   g++ -std=c++17 -Wall -Wextra lottery.cpp-o lottery.exe 
4. Run the executable:
   powershell
   .\lottery.exe
   


