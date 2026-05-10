//Slip6-b

#include <stdio.h>
#include <string.h>

int max(int a, int b)
{
    return (a > b) ? a : b;
}

int main()
{
    char str1[100], str2[100];
    int i, j;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    int m = strlen(str1);
    int n = strlen(str2);

    int LCS[m + 1][n + 1];

    // Build LCS table
    for(i = 0; i <= m; i++)
    {
        for(j = 0; j <= n; j++)
        {
            if(i == 0 || j == 0)
            {
                LCS[i][j] = 0;
            }
            else if(str1[i - 1] == str2[j - 1])
            {
                LCS[i][j] = LCS[i - 1][j - 1] + 1;
            }
            else
            {
                LCS[i][j] = max(LCS[i - 1][j],
                                LCS[i][j - 1]);
            }
        }
    }

    printf("\nLength of Longest Common Subsequence = %d\n",
           LCS[m][n]);

    return 0;
}

/* Enter first string: ABCDGH
Enter second string: AEDFHR

Length of Longest Common Subsequence = 3 */