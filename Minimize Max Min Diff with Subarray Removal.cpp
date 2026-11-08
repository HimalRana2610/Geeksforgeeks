#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int minDiff(int k, vector<int> &arr)
    {
        int n = arr.size();
        vector<int> suffix_mx(n, arr[n - 1]), suffix_mn(n, arr[n - 1]);

        for (int i = n - 2; i >= 0; i--)
        {
            suffix_mx[i] = max(arr[i], suffix_mx[i + 1]);
            suffix_mn[i] = min(arr[i], suffix_mn[i + 1]);
        }

        int ans = suffix_mx[k] - suffix_mn[k], prefix_mx = arr[0], prefix_mn = arr[0];
        for (int i = 1; i < n - k; i++)
        {

            int current_mx = max(prefix_mx, suffix_mx[i + k]), current_mn = min(prefix_mn, suffix_mn[i + k]);
            ans = min(ans, current_mx - current_mn);
            prefix_mx = max(prefix_mx, arr[i]);
            prefix_mn = min(prefix_mn, arr[i]);
        }

        ans = min(ans, prefix_mx - prefix_mn);
        return ans;
    }
};