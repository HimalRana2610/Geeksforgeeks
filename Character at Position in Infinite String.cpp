#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    char posInfinite(string &s, int pos)
    {
        int i = 1;
        long long l = s.length();

        while (l < pos)
        {
            l = 2 * l + i;
            i++;
        }

        while (i > 1)
        {
            long long prev = (l - (i - 1)) / 2;
            if (pos > prev && pos <= prev + i - 1)
            {
                return '$';
            }

            if (pos <= prev)
            {
                l = prev;
            }
            else
            {
                pos = l - pos + 1;
                l = prev;
            }

            i--;
        }

        return s[pos - 1];
    }
};