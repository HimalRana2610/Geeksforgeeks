#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<int> lexicographicallyLargest(vector<int> &arr)
    {
        int j = 0;
        for (int i = 1; i < arr.size(); i++)
        {
            if (arr[i - 1] % 2 != arr[i] % 2)
            {
                sort(arr.begin() + j, arr.begin() + i, greater<int>());
                j = i;
            }
        }

        sort(arr.begin() + j, arr.end(), greater<int>());
        return arr;
    }
};