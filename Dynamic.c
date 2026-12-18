#include <stdio.h>
#include <string.h>

#define MAX 10

long long dp[MAX][82][2];

long long countNumbers(long long num, int S)
{
    if (num < 0)
        return 0;

    char str[MAX];
    sprintf(str, "%lld", num);

    int len = strlen(str);

    memset(dp, 0, sizeof(dp));

    dp[0][0][1] = 1;

    for (int pos = 0; pos < len; pos++)
    {
        for (int sum = 0; sum <= S; sum++)
        {
            for (int tight = 0; tight <= 1; tight++)
            {
                if (dp[pos][sum][tight] == 0)
                    continue;

                int limit;

                if (tight == 1)
                    limit = str[pos] - '0';
                else
                    limit = 9;

                for (int digit = 0; digit <= limit; digit++)
                {
                    int newSum = sum + digit;

                    if (newSum <= S)
                    {
                        int newTight;

                        if (tight == 1 && digit == limit)
                            newTight = 1;
                        else
                            newTight = 0;

                        dp[pos + 1][newSum][newTight] +=
                            dp[pos][sum][tight];
                    }
                }
            }
        }
    }

    return dp[len][S][0] + dp[len][S][1];
}

int main()
{
    FILE *fp = fopen("input.txt", "r");

    if (fp == NULL)
    {
        printf("File could not be opened!");
        return 1;
    }

    long long L, R;
    int S;

    fscanf(fp, "%lld %lld %d", &L, &R, &S);

    fclose(fp);

    long long result;

    result = countNumbers(R, S) - countNumbers(L - 1, S);

    printf("Count: %lld\n", result);

    return 0;
}
