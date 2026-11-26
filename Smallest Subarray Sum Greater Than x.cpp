#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int smallestSubWithSum(vector<int> &arr, int x)
    {
        int n = arr.size(), start = 0, end = 0, current = 0, ans = n + 1;
        while (end < n)
        {
            while (current <= x && end < n)
            {
                current += arr[end++];
            }

            while (current > x && start < n)
            {
                if (end - start < ans)
                {
                    ans = end - start;
                }
                current -= arr[start++];
            }
        }

        return (ans == n + 1) ? 0 : ans;
    }
};