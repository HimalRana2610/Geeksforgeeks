#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int countAlwaysFound(vector<int> &arr)
    {
        int n = arr.size();
        if (n == 0)
        {
            return 0;
        }

        vector<int> prefix(n);
        prefix[0] = arr[0];

        for (int i = 1; i < n; i++)
        {
            prefix[i] = max(prefix[i - 1], arr[i]);
        }

        int suffix = arr[n - 1], ans = 0;
        if (arr[n - 1] == prefix[n - 1])
        {
            ans++;
        }

        for (int i = n - 2; i >= 0; i--)
        {
            if (arr[i] == prefix[i] && arr[i] < suffix)
            {
                ans++;
            }
            suffix = min(suffix, arr[i]);
        }

        return ans;
    }
};