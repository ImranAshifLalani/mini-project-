[![Review Assignment Due Date](https://classroom.github.com/assets/deadline-readme-button-22041afd0340ce965d47ae6ef1cefeee28c7c493a6346c4f15d667ab976d596c.svg)](https://classroom.github.com/a/heepmJ4B)
# Mini-Project 1  
Student will :
- (1) Write your **algorithm** in the README, and   
- (2) Implement the **C program** in main.c using the provided template that handles invalid and out-of-range inputs gracefully.  

⚠️ IMPORTANT ⚠️  
1. Don't modify any file if .github folder & pre-written code in `main.c`.    
2. Write down **Student ID**, **Name**, and **Section number** below.  
3. Record the **execution results** (program outputs) after running your code — add them at the bottom of this README.  
4. **Due date:** ~ 11.21 Friday midnight

---
**Student Information**  
ID:  202512402  
Name:    Lalani Imran Ashif  
C-Section:  02  

---


# [ Mini Project 1 — Number Guessing Game ]  
## Description   
The goal of this game is to guess a secret number between 1 and 50.  
The computer randomly chooses the secret number at the start of the game.  

You will enter one number at a time, and the program will tell you whether your guess is:  
- “Up” — your guess is smaller than the secret number  
- “Down” — your guess is larger than the secret number  
- “Correct” — your guess matches the secret number  

When you guess correctly, the game displays how many attempts you made and then ends.  

If your input is invalid (for example, a letter or a number outside the range 1–50),  
the program prints an error message and asks you to try again.  


## Learning Objectives
- Use **functions**, **parameters**, **loops**, and **conditionals**.  
- Translate an **algorithm** into a working C program.  
- Handle **input exceptions** safely (non-integer, out-of-range values)

---

## Part 1 — Algorithm Design (write here, 50 pts)

Write your algorithm **in this README**.   
Use clear **pseudocode**, **flow-chart**, or **text-based instructions** including how input validation is handled.  

### Algorithm Section (fill this in) 
- Inlcude:
  1. Algorithm Steps  
  2. Variable List & Purpose  
  3. Function Description & explanation of parameters & return values
  4. Example Test Cases including valid case & invalid cases  

- TODO from here

1. Algorithm Steps 
Start the program.
Generate a random secret number between 1 and 50.
Set the number of attempts to 0.
Start a loop that continues until the guess is correct.
Ask the user to enter a number between 1 and 50.
Check if the input is a valid integer:
If input is not an integer → show error message → ask again.
If the input is an integer, check if the number is in the range 1–50:
If out of range → show error → ask again.
Increase the attempt counter by 1.
Compare the guess to the secret number:
If guess < secret number → print “Up”.
If guess > secret number → print “Down”.
If guess == secret number → print “Correct!”.
When the guess is correct:
Display the number of attempts.
End the game.

Variable:
| Variable       | Purpose                                     |
| -------------- | ------------------------------------------- |
| secretNumber | the hidden number (1–50) the computer picks |
| guess        | the number the user enters                  |
| attempts     | counts how many guesses the user made       |
| validInput   | used to check if input is valid             |


3. Functions

Function: getValidInput()
  Reads a number from the user.
  Makes sure it is an integer and between 1 and 50.
  If wrong → shows error → asks again.
  Returns: a correct number.
Function: checkGuess(guess, secretNumber)
  Compares the user's guess to the secret.
  Prints:
  “Up” if guess is too small
  “Down” if guess is too big
  “Correct” if they match
  Returns: nothing (void).

4. Examples

Valid Case
   Input: 20
   Output: “Up”
   Attempts increase by 1.

Correct Guess

   Input: 37
   Output: “Correct! You found it in X attempts.”

Invalid Input (letters)

   Input: “abc”
  Output: “Error: enter a number.”

Invalid Input (out of range)

  Input: 70
  Output: “Error: number must be 1–50.”



---

## Part 2 — C Programming (50 pts)

### Program behavior
- The **Secret** number is a random integer between **1 and 50**.  
- For each valid guess input, Print one of the following.    
  - `Up`      → if guess < secret
  - `Down`    → if guess > secret
  - `Correct` → if guess == secret, then show attempts and exit the loop
- **Invalid input handling (required):**  
  - Non-integer             → print **`Invalid input. Try again.`** (do **not** increase attempts)
  - Out of range (not 1–50) → print **`Out of range (1-50). Try again.`** (do **not** increase attempts)
    
### Output  
- TODO from here

#include <stdio.h>  
#include <stdlib.h>  
#include <string.h>  
#include <ctype.h>  
#include <time.h>  

int isInteger(char str[]) {  
    // Return 0 if empty string  
    if (str[0] == '\0' || str[0] == '\n')  
        return 0;  

    int i = 0;  

    // Optional minus sign  
    if (str[0] == '-')  
        i = 1;  

    for (; str[i] != '\0' && str[i] != '\n'; i++) {  
        if (!isdigit(str[i]))  
            return 0;  
    }  
    return 1;  
}  

int main() {  
    srand(time(NULL));  
    int secret = rand() % 50 + 1;  
    int attempts = 0;  

    char input[100];  
    int guess;  

    while (1) {  
        printf("Enter your guess (1-50): ");  
        fgets(input, sizeof(input), stdin);  

        // Check integer  
        if (!isInteger(input)) {  
            printf("Invalid input. Try again.\n");  
            continue;  
        }  

        // Convert to integer  
        guess = atoi(input);  

        // Range check  
        if (guess < 1 || guess > 50) {  
            printf("Out of range (1-50). Try again.\n");  
            continue;  
        }  

        // Valid guess → count attempt  
        attempts++;  

        if (guess < secret) {  
            printf("Up\n");  
        }   
        else if (guess > secret) {  
            printf("Down\n");  
        }   
        else {  
            printf("Correct!\n");  
            printf("Attempts: %d\n", attempts);  
            break;  
        }  
    }  

    return 0;  
}  

Normal:

Enter your guess (1-50): 20
Up
Enter your guess (1-50): 35
Down
Enter your guess (1-50): 30
Up
Enter your guess (1-50): 33
Correct!
Attempts: 4

Invalid:

Enter your guess (1-50): hello
Invalid input. Try again.
Enter your guess (1-50): 100
Out of range (1-50). Try again.
Enter your guess (1-50): -5
Out of range (1-50). Try again.
Enter your guess (1-50): 25
Up
Enter your guess (1-50): 40
Down
Enter your guess (1-50): 32
Correct!
Attempts: 3



---
