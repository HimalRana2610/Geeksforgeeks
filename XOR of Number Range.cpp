#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int compute(int n)
    {
        if (n % 4 == 0)
        {
            return n;
        }
        if (n % 4 == 1)
        {
            return 1;
        }
        if (n % 4 == 2)
        {
            return n + 1;
        }

        return 0;
    }

    int findXOR(int l, int r)
    {
        return compute(r) ^ compute(l - 1);
    }
};