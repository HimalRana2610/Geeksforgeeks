#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<int> findPairs(vector<int> &arr)
    {
        int n = arr.size();
        vector<int> ans;
        unordered_map<int, pair<int, int>> mp;

        for (int i = 0; i < n; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                int sum = arr[i] + arr[j];
                if (mp.find(sum) == mp.end())
                {
                    mp[sum] = {i, j};
                    continue;
                }

                int a = mp[sum].first, b = mp[sum].second;
                if (a == i || a == j || b == i || b == j)
                {
                    continue;
                }

                vector<int> current = {a, b, i, j};
                if (ans.empty() || current < ans)
                {
                    ans = current;
                }
            }
        }

        if (ans.empty())
        {
            return {-1, -1, -1, -1};
        }

        return ans;
    }
};