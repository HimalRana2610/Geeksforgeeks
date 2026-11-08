#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int minSubarraySum(vector<int> &arr)
    {
        int current = 0, ans = INT_MAX;
        for (int i = 0; i < arr.size(); i++)
        {
            current += arr[i];
            ans = min(ans, current);

            if (current > 0)
            {
                current = 0;
            }
        }

        return ans;
    }
};