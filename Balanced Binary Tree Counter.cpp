#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int countBT(int h)
    {
        if (h <= 1)
        {
            return 1;
        }

        long long prev = 1, ans = 1;
        for (int i = 2; i <= h; i++)
        {
            long long current = (ans * ans % 1000000007 + 2 * ans % 1000000007 * prev % 1000000007) % 1000000007;
            prev = ans;
            ans = current;
        }

        return ans;
    }
};