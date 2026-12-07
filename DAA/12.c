
#include <stdio.h>
#include <stdbool.h>

int board[20][20], N;

bool isSafe(int row, int col)
{
    for (int i = 0; i < row; i++)
        if (board[i][col])
            return false;

    for (int i = row-1, j = col-1;
         i >= 0 && j >= 0; i--, j--)
        if (board[i][j])
            return false;

    for (int i = row-1, j = col+1;
         i >= 0 && j < N; i--, j++)
        if (board[i][j])
            return false;

    return true;
}

void printBoard()
{
    printf("\nSolution:\n");

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
            printf("%s ", board[i][j] ? "Q" : ".");

        printf("\n");
    }
}

bool solve(int row)
{
    if (row == N)
    {
        printBoard();
        return true;
    }

    bool found = false;

    for (int col = 0; col < N; col++)
    {
        if (isSafe(row, col))
        {
            board[row][col] = 1;

            found = solve(row + 1) || found;

            board[row][col] = 0;
        }
    }

    return found;
}

int main()
{
    printf("Enter number of queens: ");
    scanf("%d", &N);

    if (N < 1 || N > 20)
    {
        printf("Invalid input");
        return 0;
    }

    if (!solve(0))
        printf("No solution exists");

    return 0;
}
