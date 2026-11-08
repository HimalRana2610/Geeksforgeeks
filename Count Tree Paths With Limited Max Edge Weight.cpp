#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int root(int x, vector<int> &parent)
    {
        if (parent[x] == x)
        {
            return x;
        }

        return parent[x] = root(parent[x], parent);
    }

    void Union(int a, int b, vector<int> &parent, vector<int> &sz, int &ans)
    {
        int ra = root(a, parent), rb = root(b, parent);
        if (ra == rb)
        {
            return;
        }

        if (sz[ra] < sz[rb])
        {
            swap(ra, rb);
        }

        ans += sz[ra] * sz[rb];
        parent[rb] = ra;
        sz[ra] += sz[rb];
    }

    vector<int> maximumWeight(int n, vector<vector<int>> edges, vector<int> &queries)
    {
        int ans = 0;
        vector<int> parent(n + 1), size(n + 1, 1);

        for (int i = 1; i <= n; i++)
        {
            parent[i] = i;
        }

        vector<vector<int>> w;
        for (int i = 0; i < edges.size(); i++)
        {
            w.push_back({edges[i][2], edges[i][0], edges[i][1]});
        }

        sort(w.begin(), w.end());

        int i = 0;
        map<int, int> mp;

        while (i < w.size())
        {
            int weight = w[i][0];
            while (i < w.size() && w[i][0] == weight)
            {
                int u = w[i][1], v = w[i][2];
                Union(u, v, parent, size, ans);
                i++;
            }
            mp[weight] = ans;
        }

        vector<int> res;
        res.reserve(queries.size());

        for (int x : queries)
        {
            auto it = mp.upper_bound(x);
            if (it == mp.begin())
            {
                res.push_back(0);
            }
            else
            {
                --it;
                res.push_back(it->second);
            }
        }

        return res;
    }
};