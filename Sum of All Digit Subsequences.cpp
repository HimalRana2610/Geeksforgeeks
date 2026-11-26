#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int subsequenceSum(string &s)
    {
        int n = s.length();
        long long ans = 0;

        for (int i = 0; i < n; i++)
        {
            ans = (ans + s[i] - '0') % 1000000007;
        }

        long long freq = 1;
        for (int i = 1; i < n; i++)
        {
            freq = (freq * 2) % 1000000007;
        }

        return (ans * freq) % 1000000007;
    }
};