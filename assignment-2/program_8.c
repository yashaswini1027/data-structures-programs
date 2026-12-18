
#include <stdio.h>

int numTrees(int n)
{
    int dp[20] = {0};

    dp[0] = 1;
    dp[1] = 1;

    for(int i = 2; i <= n; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            dp[i] += dp[j - 1] * dp[i - j];
        }
    }

    return dp[n];
}

int main()
{
    int n;

    printf("n: ");
    scanf("%d", &n);

    printf(" %d\n", numTrees(n));

    return 0;
}
/*
Input: n = 3
Output: 5
*/