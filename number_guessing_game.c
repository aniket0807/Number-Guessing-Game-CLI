#include<stdio.h>
#include<stdlib.h>
#include<time.h>


int generate_random_number() {
    srand(time(0));
    return rand() % 100 + 1;
}


int get_user_guess() {
    int guess;
    printf("Enter your Guess Number: ");
    scanf("%d", &guess);
    return guess;
}

int main() {
    int target_number = generate_random_number();
    int guess, attempts = 0, max_attempts = 10;
    int points = 10; 

    printf("Welcome to the Number Guessing Game!\n");
    
    while (attempts < max_attempts) {
        guess = get_user_guess();
        attempts++;

        
        if (guess < target_number) {
            printf("Too low!\n");
            points -= 1;
        } else if (guess > target_number) {
            printf("Too high!\n");
            points -= 1;
        } else {
            printf("Congratulations! You've guessed the correct number.\n");
            printf("The number is %d and you've guessed it in %d attempts.\n your point is %d out of 10.\n", target_number, attempts, points);
            break;
        }

        if (attempts == 3) {
            if (target_number % 2 == 0) {
                printf("Hint: The number is even.\n");
            } else {
                printf("Hint: The number is odd.\n");
            }
        } else if (attempts == 5) {
            printf("Hint: The number is between %d and %d.\n", target_number - 10, target_number + 10);
        } else if (attempts == 7) {
            if (target_number % 3 == 0) {
                printf("Hint: The number is divisible by 3.\n");
            } else if (target_number % 5 == 0) {
                printf("Hint: The number is divisible by 5.\n");
            } else {
                printf("Hint: The number is not divisible by 3 or 5.\n");
            }
        }
    }

    if (attempts == max_attempts) {
        printf("Sorry, you've used all your attempts.\nThe correct number was %d\n", target_number);
        printf("Points : %d\n", points);
    }
    return 0;
}