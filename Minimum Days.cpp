#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int getMinimumDays(string &s, vector<int> &p)
    {
        int n = s.size(), t = 0;
        for (int i = 0; i < n - 1; i++)
        {
            if (s[i] == s[i + 1])
            {
                t++;
            }
        }

        if (t == 0)
        {
            return 0;
        }

        for (int i = 0; i < n; i++)
        {
            if (p[i] - 1 >= 0 && s[p[i] - 1] == s[p[i]])
            {
                t--;
            }
            if (p[i] + 1 < n && s[p[i]] == s[p[i] + 1])
            {
                t--;
            }

            s[p[i]] = '?';
            if (t == 0)
            {
                return i + 1;
            }
        }

        return n;
    }
};