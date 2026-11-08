#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool isPossible(int n, int m, string &s)
    {
        int row = 0, col = 0, mnr = 0, mxr = 0, mnc = 0, mxc = 0;
        for (int i = 0; i < s.size(); i++)
        {
            if (s[i] == 'L')
            {
                col--;
            }
            else if (s[i] == 'R')
            {
                col++;
            }
            else if (s[i] == 'U')
            {
                row--;
            }
            else if (s[i] == 'D')
            {
                row++;
            }

            mnr = min(mnr, row);
            mxr = max(mxr, row);
            mnc = min(mnc, col);
            mxc = max(mxc, col);
        }

        return mxr - mnr + 1 <= n && mxc - mnc + 1 <= m;
    }
};