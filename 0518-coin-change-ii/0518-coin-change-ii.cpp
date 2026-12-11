class Solution {
public:
    int solve(vector<int>& coins, int amount, int i,
              vector<vector<int>>& dp) {

        if(amount == 0)
            return 1;

        if(amount < 0 || i >= coins.size())
            return 0;

        if(dp[i][amount] != -1)
            return dp[i][amount];

        int ans = 0;

        // Include current coin
        ans += solve(coins, amount - coins[i], i, dp);

        // Exclude current coin
        ans += solve(coins, amount, i + 1, dp);

        return dp[i][amount] = ans;
    }

    int change(int amount, vector<int>& coins) {
        vector<vector<int>> dp(coins.size(),
                               vector<int>(amount + 1, -1));

        return solve(coins, amount, 0, dp);
    }
};