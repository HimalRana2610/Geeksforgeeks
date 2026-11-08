#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int maximumSubarray(vector<int> &arr)
    {
        int n = arr.size(), square = arr[0] * arr[0], no_square = arr[0], ans = max(no_square, square);
        for (int i = 1; i < n; i++)
        {
            int old_no_square = no_square, old_square = square;
            no_square = max(arr[i], old_no_square + arr[i]);
            square = max({arr[i] * arr[i], old_no_square + arr[i] * arr[i], old_square + arr[i]});
            ans = max(ans, max(no_square, square));
        }

        return ans;
    }
};