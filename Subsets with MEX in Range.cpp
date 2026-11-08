#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int cntSubsets(vector<int> &arr, int l, int r)
    {
        int n = arr.size();
        unordered_map<int, int> freq;

        for (int i = 0; i < n; i++)
        {
            freq[arr[i]]++;
        }

        vector<long long> power(n + 1, 1);
        for (int i = 1; i <= n; i++)
        {
            power[i] = (power[i - 1] * 2) % 1000000007;
        }

        int visited = 0;
        long long current = 1, ans = 0;

        for (int i = 0; i < l; i++)
        {
            if (freq[i] == 0)
            {
                return 0;
            }

            visited += freq[i];
            current = (current * (power[freq[i]] - 1 + 1000000007)) % 1000000007;
        }

        for (int i = l; i <= r; i++)
        {
            ans = (ans + ((current * power[n - visited - freq[i]]) % 1000000007)) % 1000000007;
            if (freq[i] == 0)
            {
                return ans;
            }

            visited += freq[i];
            current = (current * (power[freq[i]] - 1 + 1000000007)) % 1000000007;
        }

        return ans;
    }
};