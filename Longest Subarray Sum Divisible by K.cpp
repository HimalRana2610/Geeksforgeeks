#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int longestSubarrayDivK(vector<int> &arr, int k)
    {
        int n = arr.size(), sum = 0, res = 0;
        unordered_map<int, int> prefix;

        for (int i = 0; i < n; i++)
        {
            sum = ((sum + arr[i]) % k + k) % k;
            if (sum == 0)
            {
                res = i + 1;
            }
            else if (prefix.find(sum) != prefix.end())
            {
                res = max(res, i - prefix[sum]);
            }
            else
            {
                prefix[sum] = i;
            }
        }

        return res;
    }
};