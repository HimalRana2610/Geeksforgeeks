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
    void dfs(Node *node, unordered_set<int> &s)
    {
        if (!node)
        {
            return;
        }

        s.insert(node->data);
        dfs(node->left, s);
        dfs(node->right, s);
    }

    void check(Node *node, unordered_set<int> &s, vector<int> &ans)
    {
        if (!node)
        {
            return;
        }

        if (s.find(node->data) != s.end())
        {
            ans.push_back(node->data);
        }

        check(node->left, s, ans);
        check(node->right, s, ans);
    }

    vector<int> findCommon(Node *r1, Node *r2)
    {
        unordered_set<int> s;
        dfs(r1, s);

        vector<int> ans;
        check(r2, s, ans);

        sort(ans.begin(), ans.end());
        return ans;
    }
};