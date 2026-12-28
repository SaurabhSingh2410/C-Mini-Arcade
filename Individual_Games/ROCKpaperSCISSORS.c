#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int round = 0;
    int userChoice;
    int compScore = 0;
    int userScore = 0;

    srand(time(0));

    printf("\n\nRock Paper Scissors (Best of 3)\n");

    while (round < 3)
    {
        printf("\n");
        if (round == 0)
        {
            printf("Round 1\n\n");
        }
        else if (round == 1)
        {
            printf("Round 2\n\n");
        }
        else if (round == 2)
        {
            printf("Final Round\n\n");
        }

        printf("0 = Rock, 1 = Paper, 2 = Scissors\n");
        printf("Enter your choice: ");
        scanf("%d", &userChoice);

        printf("\n");
        if (userChoice == 0)
            printf("You chose Rock\n");
        else if (userChoice == 1)
            printf("You chose Paper\n");
        else if (userChoice == 2)
            printf("You chose Scissors\n");

        int systemChoice = rand() % 3;

        if (systemChoice == 0)
            printf("Computer chose Rock\n");
        else if (systemChoice == 1)
            printf("Computer chose Paper\n");
        else if (systemChoice == 2)
            printf("Computer chose Scissors\n");

        printf("\n");
        if (userChoice == systemChoice)
        {
            printf("Round tied!\n\n");
        }
        else if ((userChoice == 0 && systemChoice == 2) ||
                 (userChoice == 1 && systemChoice == 0) ||
                 (userChoice == 2 && systemChoice == 1))
        {
            printf("You won this round!\n\n");
            userScore++;
        }
        else if ((systemChoice == 0 && userChoice == 2) ||
                 (systemChoice == 1 && userChoice == 0) ||
                 (systemChoice == 2 && userChoice == 1))
        {
            printf("Computer won this round!\n\n");
            compScore++;
        }
        round++;
    }

    printf("Final Score - You: %d | Computer: %d\n\n", userScore, compScore);

    if (userScore > compScore)
    {
        printf("You won the game!\n\n");
    }
    else if (compScore > userScore)
    {
        printf("You can try again!\n\n");
    }
    else if (compScore == userScore)
    {
        printf("Game tied!\n\n");
    }

    return 0;
}