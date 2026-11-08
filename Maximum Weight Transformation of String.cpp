#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int getMaxWeight(string &s)
    {
        int n = s.length(), next1 = 0, next2 = 0;
        for (int i = n - 1; i >= 0; i--)
        {
            int current = 1 + next1;
            if (i + 1 < n)
            {
                int weight = (s[i] != s[i + 1]) ? 4 : 3;
                current = max(current, weight + next2);
            }

            next2 = next1;
            next1 = current;
        }

        return next1;
    }
};