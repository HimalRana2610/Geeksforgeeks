#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int findKthSmall(vector<int> &arr, int k)
    {
        sort(arr.begin(), arr.end());
        if (arr[0] > k)
        {
            return k;
        }

        k -= arr[0] - 1;
        for (int i = 1; i < arr.size(); i++)
        {
            if (arr[i] - arr[i - 1] > k)
            {
                return arr[i - 1] + k;
            }
            k -= (arr[i] - arr[i - 1] - 1);
        }

        return arr.back() + k;
    }
};