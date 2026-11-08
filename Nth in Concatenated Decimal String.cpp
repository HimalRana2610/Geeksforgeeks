#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    char nthCharacter(int n)
    {
        int l = 1;
        long long cnt = 9, start = 1;

        while (n > l * cnt)
        {
            n -= (l++) * cnt;
            cnt *= 10;
            start *= 10;
        }

        long long num = start + (n - 1) / l, denom = 1;
        for (int i = 0; i < l - ((n - 1) % l) - 1; i++)
        {
            denom *= 10;
        }

        return '0' + ((num / denom) % 10);
    }
};