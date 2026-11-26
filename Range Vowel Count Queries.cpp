#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<int> countVowels(string &s, vector<vector<int>> &queries)
    {
        int n = s.length();
        vector<int> prefix(n + 1, 0);

        for (int i = 0; i < n; i++)
        {
            prefix[i + 1] = prefix[i] + (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u');
        }

        vector<int> ans;
        for (int i = 0; i < queries.size(); i++)
        {
            ans.push_back(prefix[queries[i][1] + 1] - prefix[queries[i][0]]);
        }

        return ans;
    }
};