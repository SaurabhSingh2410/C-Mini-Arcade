#include <stdio.h>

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

int main()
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

    return 0;
}