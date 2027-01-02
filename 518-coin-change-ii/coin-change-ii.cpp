class Solution {
public:
    vector<vector<int>> dp;
    int solve(int idx, vector<int> &coins, int amt){
        if(amt ==0) return 1;
        if(amt <0) return 0;
        if(dp[idx][amt] !=-1) return dp[idx][amt];

        int ans =0;
        for(int i=idx; i<coins.size(); i++){
            ans += solve(i, coins, amt- coins[i]);
        }
        return dp[idx][amt] = ans;
    }
    int change(int amount, vector<int>& coins) {
        dp.resize(coins.size(), vector<int> (amount+1, -1));
        return solve(0,coins, amount);
    }
};