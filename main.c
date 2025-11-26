#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*
 * Number Guessing Game
 * ---------------------------------------
 * Rules:
 *   - Secret is in [1, 50].
 *   - For each VALID guess:
 *       * print "Up"   if guess < secret
 *       * print "Down" if guess > secret
 *       * print "Correct, attempt n times", then exit, if guess == secret
 *   - INVALID input handling (attempts NOT counted):
 *       * Non-integer  -> print "Invalid input. Try again."
 *       * Out of range -> print "Out of range (1-50). Try again."
 */

// ------------------------------------------------------
// Function 1: Compare guess vs secret
// Returns: 0 = correct, 1 = too high, -1 = too low
// ------------------------------------------------------
int check_guess(int secret, int guess) {
    // TODO 1: Implement this function
    if (guess == secret) return 0;
    else if (guess > secret) return 1;
    else return -1;
}

// ------------------------------------------------------
// Function 2: Get a valid guess from user
// Returns:
//   -1 → invalid input (non-integer or out-of-range)
//    n → valid guess (1–50)
//
// Tip 1: Use return value of scanf 
//      https://www.geeksforgeeks.org/c/scanf-in-c/
// Tip 2: Use the next line to clean input buffers when you need
//      while ((c = getchar()) != '\n' && c != EOF) { /* discard */ }
// ------------------------------------------------------
int get_valid_guess(void) {
    // TODO 2: Implement this function
    int guess;
    char c;

    if (scanf("%d", &guess) != 1) {
        while ((c = getchar()) != '\n' && c != EOF); // discard invalid input
        printf("Invalid input. Try again.\n");
        return -1;
    }

    if (guess < 1 || guess > 50) {
        printf("Out of range (1-50). Try again.\n");
        return -1;
    }

    return guess;
}

// ------------------------------------------------------
// Function main
// Tip: 
//     Use srand(), rand() in TODO 3.
//     Use increment operator, continue & break inside while loop TODO 4.
// ------------------------------------------------------
int main(int argc, char *argv[]) {
    int secret = 0;

    // === DO NOT EDIT: argument setup ===
    if (argc >= 2) {
        secret = atoi(argv[1]);
    } 
    // === END DO NOT EDIT ===        
    else {
        // TODO 3: Implement the secret number with srand & rand functions (random number between 1 ~ 50)
        srand(time(NULL));
        secret = rand() % 50 + 1; // random number 1–50
    }

    int guess = 0;
    int attempts = 0;

    printf("GAME Start!!!\nGuess the number between 1 and 50!\n");

    while (1) {
        // TODO 4: Implement the game using get_valid_guess & check_guess functions
        guess = get_valid_guess();
        if (guess == -1) continue; // invalid input, don’t count attempt

        attempts++; // valid attempt

        int result = check_guess(secret, guess);
        if (result == 0) {
            printf("Correct, attempt %d times\n", attempts);
            break;
        } else if (result == 1) {
            printf("Down\n");
        } else {
            printf("Up\n");
        }
    }

    printf("GAME End!!!\nSecret number is %d!\n", secret);
    return 0;
}
