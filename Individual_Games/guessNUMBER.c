#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(0));
    int target = rand() % 100 + 1;
    int b;

    printf("\n\nGuess the Number (1 to 100)\n\n");
    printf("Enter your guess: ");
    scanf("%d", &b);

    while (b != target)
    {
        if (target > b)
        {
            printf("Too low! Aim higher...\n\n");
        }
        else if (target < b)
        {
            printf("Too high! Bring it down...\n\n");
        }

        printf("Guess again: ");
        scanf("%d", &b);
    }

    if (target == b)
    {
        printf("\nYou got it bruhh!\n\n");
    }

    return 0;
}