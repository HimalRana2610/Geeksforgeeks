#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int maxValue(int n)
    {
        string s;
        while (n > 0)
        {
            if (n % 2 == 0)
            {
                s = '0' + s;
            }
            else
            {
                s = '1' + s;
            }
            n >>= 1;
        }

        int l = s.length(), cnt = (s[0] == '1');
        for (int i = 1; i < l; i++)
        {
            if (s[i] == '1')
            {
                cnt++;
                if (cnt == 3)
                {
                    s[i] = '0';
                    cnt = 0;
                }
            }
            else
            {
                cnt = 0;
            }
        }

        int ans = 0;
        for (int i = 0; i < l; i++)
        {
            if (s[i] == '1')
            {
                ans += (1 << (l - 1 - i));
            }
        }

        return ans;
    }
};