#include <bits/stdc++.h>
using namespace std;
//@aryan778
class Solution {
public:
    int rec(int idx, vector<int>& costs, vector<int>& dp) {
        if (idx == 0) return 0;
        if (dp[idx] != -1) return dp[idx];
        int minCost = INT_MAX;
        for (int jump = 1; jump <= 3 && idx - jump >= 0; jump++) {
            int currCost = rec(idx - jump, costs, dp);
            minCost = min(minCost, currCost + costs[idx - 1] + jump * jump);
        }
        return dp[idx] = minCost;
    }

    int climbStairs(int n, vector<int>& costs) {
        vector<int> dp(n + 1, -1);
        return rec(n, costs, dp);
    }
};
