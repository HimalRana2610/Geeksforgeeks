#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    long long solve(int a, int b, int c, int d)
    {
        int remaining = d - c;
        if (remaining <= 0)
        {
            return 1;
        }
        if (remaining <= a)
        {
            return remaining + 1;
        }

        int net = a - b;
        long long distance = remaining - a, cycles = (distance + net - 1) / net;

        return remaining + 2LL * b * cycles + 1;
    }

    long long summ(int a, int b, long long t)
    {
        long long first = a + 2, cycleTime = a + b;
        if (t < first)
        {
            return 0;
        }

        long long count = (t - first) / cycleTime + 1, last = first + (count - 1) * cycleTime, term1 = (b % 1000000007) * (count % 1000000007) % 1000000007;
        term1 = term1 * ((first + last) % 1000000007) % 1000000007;

        long long term2 = (count % 1000000007) * (2LL * b - 1) % 1000000007;
        term2 = term2 * (2LL * b) % 1000000007;
        term2 = term2 * ((1000000007 + 1) / 2) % 1000000007;

        return (term1 + term2) % 1000000007;
    }

    long long prefix(int a, int b, long long t)
    {
        long long total = (t % 1000000007) * ((t + 1) % 1000000007) % 1000000007;
        total = total * ((1000000007 + 1) / 2) % 1000000007;

        return (total - summ(a, b, t) + 1000000007) % 1000000007;
    }

    int minTime(int a, int b, int d, int l, int r)
    {
        return (prefix(a, b, solve(a, b, l, d)) - prefix(a, b, solve(a, b, r + 1, d)) + 1000000007) % 1000000007;
    }
};