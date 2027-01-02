class Solution {
public:
    vector<vector<int>> dp;

    int solve(int i, vector<int>& coins, int amt) {
        if(amt == 0) return 0;
        if(i == coins.size()) return INT_MAX;

        if(dp[i][amt] != -1)
            return dp[i][amt];

        int take = INT_MAX;

        if(coins[i] <= amt) {
            int temp = solve(i, coins, amt - coins[i]);

            if(temp != INT_MAX)
                take = 1 + temp;
        }

        int leave = solve(i + 1, coins, amt);

        return dp[i][amt] = min(take, leave);
    }

    int coinChange(vector<int>& coins, int amount) {
        dp.assign(coins.size(), vector<int>(amount + 1, -1));

        int ans = solve(0, coins, amount);

        return ans == INT_MAX ? -1 : ans;
    }
};