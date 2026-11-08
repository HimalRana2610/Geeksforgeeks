#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int minimumStep(int n)
    {
        vector<int> dp(n + 1, INT_MAX);
        dp[1] = 0;

        for (int i = 2; i <= n; i++)
        {
            dp[i] = dp[i - 1] + 1;
            if (i % 3 == 0)
            {
                dp[i] = min(dp[i], dp[i / 3] + 1);
            }
        }

        return dp[n];
    }
};