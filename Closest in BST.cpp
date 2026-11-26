#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node *left;
    Node *right;

    Node(int val)
    {
        data = val;
        left = right = nullptr;
    }
};

class Solution
{
public:
    void dfs(Node *node, int k, int &ans)
    {
        if (!node)
        {
            return;
        }

        ans = min(ans, abs(node->data - k));
        dfs(node->left, k, ans);
        dfs(node->right, k, ans);
    }

    int minDiff(Node *root, int k)
    {
        int ans = INT_MAX;
        dfs(root, k, ans);

        return ans;
    }
};