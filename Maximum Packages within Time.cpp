#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int maxPackages(vector<int> &arr, int totalTime)
    {
        int n = arr.size();
        vector<int> prefix(n + 1, 0);

        for (int i = 0; i < n; i++)
        {
            prefix[i + 1] = prefix[i] + arr[i];
        }

        if (totalTime > n)
        {
            totalTime = n;
        }

        int ans = 0;
        for (int i = 0; i <= n - totalTime; i++)
        {
            ans = max(ans, prefix[i + totalTime] - prefix[i]);
        }

        return ans;
    }
};