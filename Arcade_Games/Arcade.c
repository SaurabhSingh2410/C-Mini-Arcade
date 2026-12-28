#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void guessnumber()
{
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
}

void RockPaperScissors()
{
    int round = 0;
    int userChoice;
    int compScore = 0;
    int userScore = 0;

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
}

int result(char board[3][3], char mark)
{
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] == mark && board[i][1] == mark && board[i][2] == mark)
            return 1;
        if (board[0][i] == mark && board[1][i] == mark && board[2][i] == mark)
            return 1;
    }

    if (board[0][0] == mark && board[1][1] == mark && board[2][2] == mark)
        return 1;
    if (board[0][2] == mark && board[1][1] == mark && board[2][0] == mark)
        return 1;

    return 0;
}

void TicTacToe()
{
    char board[3][3] = {
        {' ', ' ', ' '},
        {' ', ' ', ' '},
        {' ', ' ', ' '}};
    char p1[100], p2[100];
    int row, col, turn = 1;
    int winnerFound = 0;

    printf("\n\nTic-Tac-Toe (2-Player)\n\n");
    printf("Enter Player 1 name: ");
    scanf(" %[^\n]", p1);
    printf("Enter Player 2 name: ");
    scanf(" %[^\n]", p2);
    printf("\n%s has X and %s has O\n\n", p1, p2);

    while (turn <= 9)
    {
        char mark = (turn % 2 == 1) ? 'X' : 'O';
        char *currentPlayer = (turn % 2 == 1) ? p1 : p2;

        printf("%s (%c), enter row (1-3) and column (1-3): ", currentPlayer, mark);
        scanf("%d %d", &row, &col);
        row = row - 1;
        col = col - 1;

        if (row < 0 || row > 2 || col < 0 || col > 2 || board[row][col] != ' ')
        {
            printf("Invalid move! Try again.\n\n");
            continue;
        }

        board[row][col] = mark;

        printf("\n");
        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                printf(" %c ", board[i][j]);
                if (j < 2)
                    printf("|");
            }
            printf("\n");
            if (i < 2)
                printf("---+---+---\n");
        }
        printf("\n");

        if (result(board, mark))
        {
            printf("%s (%c) wins!\n\n", currentPlayer, mark);
            winnerFound = 1;
            break;
        }

        turn++;
    }

    if (!winnerFound)
    {
        printf("It's a Draw!\n\n");
    }
}

int main()
{
    int x;
    srand(time(0));

    while (1)
    {
        printf("\nC Mini Arcade\n\n");
        printf("Single Player:\n");
        printf("1. Guess the Number\n");
        printf("2. Rock Paper Scissors\n\n");

        printf("Multiplayer:\n");
        printf("3. Tic-Tac-Toe\n");
        printf("4. Exit\n\n");

        printf("Enter your choice (1-4): ");
        scanf("%d", &x);

        switch (x)
        {
        case 1:
            guessnumber();
            break;

        case 2:
            RockPaperScissors();
            break;

        case 3:
            TicTacToe();
            break;

        case 4:
            printf("Thanks for playing!\n");
            return 0;

        default:
            printf("Enter choice from 1 to 4\n");
        }
    }

    return 0;
}