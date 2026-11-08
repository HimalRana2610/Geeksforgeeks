#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool is_possible(string &s)
    {
        int n = s.length();
        for (int i = 0; i < n / 2; i++)
        {
            if (s[i] != '?' && s[n - i - 1] != '?' && s[i] != s[n - i - 1])
            {
                return false;
            }
        }

        return true;
    }

    int minimumSum(string &s)
    {
        if (!is_possible(s))
        {
            return -1;
        }

        int n = s.length();
        for (int i = 0; i < n / 2; i++)
        {
            if (s[i] == '?' && s[n - i - 1] != '?')
            {
                s[i] = s[n - i - 1];
            }
            else if (s[i] != '?' && s[n - i - 1] == '?')
            {
                s[n - i - 1] = s[i];
            }
        }

        stack<char> st;
        for (int i = 0; i < n;)
        {
            if (s[i] != '?')
            {
                st.push(s[i]);
                i++;
            }
            else
            {
                if (!st.empty())
                {
                    while (i < n && s[i] == '?')
                    {
                        s[i++] = st.top();
                    }
                    st.pop();
                }
                else
                {
                    i++;
                }
            }
        }

        while (!st.empty())
        {
            st.pop();
        }

        for (int i = n - 1; i >= 0;)
        {
            if (s[i] != '?')
            {
                st.push(s[i]);
                i--;
            }
            else
            {
                if (!st.empty())
                {
                    while (i >= 0 && s[i] == '?')
                    {
                        s[i--] = st.top();
                    }
                    st.pop();
                }
                else
                {
                    i--;
                }
            }
        }

        for (int i = 0; i < n; i++)
        {
            if (s[i] == '?')
            {
                s[i] = 'a';
            }
        }

        int ans = 0;
        for (int i = 0; i + 1 < n; i++)
        {
            ans += abs((s[i] - 'a') - (s[i + 1] - 'a'));
        }

        return ans;
    }
};