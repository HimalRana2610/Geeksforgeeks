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
    void inorder(Node *root, vector<int> &arr)
    {
        if (!root)
        {
            return;
        }

        inorder(root->left, arr);
        arr.push_back(root->data);
        inorder(root->right, arr);
    }

    long long merge_sort(vector<int> &arr, int low, int high)
    {
        if (low >= high)
        {
            return 0;
        }

        int mid = low + (high - low) / 2;
        long long ans = merge_sort(arr, low, mid);
        ans += merge_sort(arr, mid + 1, high);

        vector<int> temp;
        int i = low, j = mid + 1;

        while (i <= mid && j <= high)
        {
            if (arr[i] <= arr[j])
            {
                temp.push_back(arr[i++]);
            }
            else
            {
                ans += mid - i + 1;
                temp.push_back(arr[j++]);
            }
        }

        while (i <= mid)
        {
            temp.push_back(arr[i++]);
        }

        while (j <= high)
        {
            temp.push_back(arr[j++]);
        }

        for (int k = 0; k < temp.size(); k++)
        {
            arr[low + k] = temp[k];
        }

        return ans;
    }

    int pairsViolatingBST(Node *root)
    {
        vector<int> arr;
        inorder(root, arr);

        return merge_sort(arr, 0, arr.size() - 1);
    }
};