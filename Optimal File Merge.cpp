#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int minComputation(vector<int> &files)
    {
        priority_queue<int, vector<int>, greater<int>> pq;
        for (int i = 0; i < files.size(); i++)
        {
            pq.push(files[i]);
        }

        int ans = 0;
        while (pq.size() > 1)
        {
            int a = pq.top();
            pq.pop();
            int b = pq.top();
            pq.pop();

            ans += (a + b);
            pq.push(a + b);
        }

        return ans;
    }
};