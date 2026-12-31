
#include <stdio.h>

void display(char board[3][3]);
int checkwin(char board[3][3]);
int validmove(char board[3][3], int row, int col);

/* Developing a two-player Tic-Tac-Toe game
   using 2-D arrays and user-defined functions */

int main()
{
    char board[3][3] = {
        {'1','2','3'},
        {'4','5','6'},
        {'7','8','9'}
    };

    int player = 1, row, col, moves = 0;
    char mark;

    while (moves < 9)
    {
        display(board);

        mark = (player == 1) ? 'X' : 'O';

        printf("\nPlayer %d (%c), enter row and column (1-3): ",
               player, mark);

        if (scanf("%d%d", &row, &col) != 2)
        {
            printf("Invalid input.");
            return 0;
        }

        if (!validmove(board, row, col))
        {
            printf("Invalid move! Try again.\n");
            continue;
        }

        board[row - 1][col - 1] = mark;
        moves++;

        if (checkwin(board))
        {
            display(board);
            printf("\nPlayer %d wins!", player);
            return 0;
        }

        player = (player == 1) ? 2 : 1;
    }

    display(board);
    printf("\nGame is a draw!");

    return 0;
}

void display(char board[3][3])
{
    int i, j;

    printf("\n");

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf(" %c ", board[i][j]);

            if (j < 2)
                printf("|");
        }

        printf("\n");

        if (i < 2)
            printf("---+---+---\n");
    }
}

int validmove(char board[3][3], int row, int col)
{
    if (row < 1 || row > 3 || col < 1 || col > 3)
        return 0;

    if (board[row - 1][col - 1] == 'X' ||
        board[row - 1][col - 1] == 'O')
        return 0;

    return 1;
}

int checkwin(char board[3][3])
{
    int i;

    for (i = 0; i < 3; i++)
    {
        if (board[i][0] == board[i][1] &&
            board[i][1] == board[i][2])
            return 1;

        if (board[0][i] == board[1][i] &&
            board[1][i] == board[2][i])
            return 1;
    }

    if (board[0][0] == board[1][1] &&
        board[1][1] == board[2][2])
        return 1;

    if (board[0][2] == board[1][1] &&
        board[1][1] == board[2][0])
        return 1;

    return 0;
}
