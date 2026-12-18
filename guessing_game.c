#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{

    srand(time(0));

    int randomnumber = (rand() % 100) + 1;
    int no_of_guess = 0;
    int guessed;
    // printf("Random Number : %d\n",randomnumber);

    do
    {

        printf("Guess the number (1-100): ");
        if (scanf("%d", &guessed) != 1)
        {
            printf("Invalid input! Please enter a number.\n");
            while (getchar() != '\n')
                continue;
        }
        if (guessed < 1 || guessed > 100)
        {
            printf("Please enter a number between 1 and 100.\n");
            continue;
        }

        if (guessed > randomnumber)
        {
            printf("Lower number please\n");
        }
        else if (guessed < randomnumber)
        {
            printf("Higher number please\n");
        }
        else
        {
            printf("Congrats!!\nYou guessed the number right\n");
            printf("The guessed number is : %d\n", randomnumber);
        }
        no_of_guess++;
    } while (guessed != randomnumber);

    printf("You guessed the number in %d guesses", no_of_guess);
    return 0;
}