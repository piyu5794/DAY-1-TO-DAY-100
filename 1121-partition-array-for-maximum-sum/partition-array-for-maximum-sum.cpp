class Solution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
        int n =arr.size();
        vector<int> dp(n+1);
        dp[0] =0;
        for(int i=1; i<=n ;i++){
            int curr_max =0, best =0;
            for(int j=1; i-j>=0 && j<=k; j++){
                curr_max =max(curr_max, arr[i-j]);
                best =max(best, dp[i-j] +curr_max *j);
            }
            dp[i] =best;
        }      
        return dp[n];
    }
};