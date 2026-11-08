#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<string> generateUsernames(vector<string> arr)
    {
        vector<string> ans;
        unordered_map<string, int> suffix;
        unordered_set<string> used(arr.begin(), arr.end()), processed;

        for (int i = 0; i < arr.size(); i++)
        {
            if (processed.find(arr[i]) == processed.end())
            {
                processed.insert(arr[i]);
                ans.push_back(arr[i]);
                suffix[arr[i]] = 1;
            }
            else
            {
                int current = suffix[arr[i]];
                string name = arr[i] + to_string(current);

                while (used.find(name) != used.end())
                {
                    name = arr[i] + to_string(++current);
                }

                used.insert(name);
                ans.push_back(name);
                suffix[arr[i]] = current + 1;
            }
        }

        return ans;
    }
};