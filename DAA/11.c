#include <stdio.h>
#include <string.h>

char X[100], Y[100];
int L[100][100];

void lcsBacktrack(char X[], char Y[], int m, int n)
{
    if (m == 0 || n == 0)
        return;

    if (X[m - 1] == Y[n - 1])
    {
        lcsBacktrack(X, Y, m - 1, n - 1);
        printf("%c", X[m - 1]);
    }
    else if (L[m - 1][n] > L[m][n - 1])
    {
        lcsBacktrack(X, Y, m - 1, n);
    }
    else
    {
        lcsBacktrack(X, Y, m, n - 1);
    }
}

int main()
{
    int m, n, i, j;

    printf("Enter first string: ");
    scanf("%s", X);

    printf("Enter second string: ");
    scanf("%s", Y);

    m = strlen(X);
    n = strlen(Y);

    for (i = 0; i <= m; i++)
    {
        for (j = 0; j <= n; j++)
        {
            if (i == 0 || j == 0)
                L[i][j] = 0;

            else if (X[i - 1] == Y[j - 1])
                L[i][j] = 1 + L[i - 1][j - 1];

            else
                L[i][j] = (L[i - 1][j] > L[i][j - 1])
                          ? L[i - 1][j] : L[i][j - 1];
        }
    }

    printf("LCS Length : %d\n", L[m][n]);

    printf("LCS String : ");
    lcsBacktrack(X, Y, m, n);

    printf("\n");

    return 0;
}