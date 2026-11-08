#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int largestSumCycle(vector<int> &edge)
    {
        int n = edge.size();
        vector<int> in_degree(n, 0);

        for (int i = 0; i < n; i++)
        {
            if (edge[i] != -1)
            {
                in_degree[edge[i]]++;
            }
        }

        queue<int> q;
        for (int i = 0; i < n; i++)
        {
            if (in_degree[i] == 0)
            {
                q.push(i);
            }
        }

        while (!q.empty())
        {
            int node = q.front();
            q.pop();

            if (edge[node] != -1)
            {
                in_degree[edge[node]]--;
                if (in_degree[edge[node]] == 0)
                {
                    q.push(edge[node]);
                }
            }
        }

        long long ans = -1;
        vector<int> visited(n, 0);

        for (int i = 0; i < n; i++)
        {
            if (in_degree[i] > 0 && visited[i] == 0)
            {
                int node = i;
                long long sum = 0;

                while (visited[node] == 0)
                {
                    visited[node] = 1;
                    sum += node;
                    node = edge[node];
                }

                ans = max(ans, sum);
            }
        }

        return ans;
    }
};