#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int minFlips(string &s)
    {
        int odd0 = 0, odd1 = 0, even0 = 0, even1 = 0;
        for (int i = 0; i < s.length(); i++)
        {
            if (i % 2 == 0)
            {
                if (s[i] == '0')
                {
                    even0++;
                }
                else
                {
                    even1++;
                }
            }
            else
            {
                if (s[i] == '0')
                {
                    odd0++;
                }
                else
                {
                    odd1++;
                }
            }
        }

        return min(odd0 + even1, odd1 + even0);
    }
};