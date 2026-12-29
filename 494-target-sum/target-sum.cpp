class Solution {
public:
    vector<vector<int>> dp;
    int total_sum;
    int solve(int i,vector<int>& nums,int sum, int tar){
        if(i ==nums.size()){
            if(sum ==tar) return 1;
            else return 0;
        }
        if(dp[i][sum +total_sum] !=-1) return dp[i][sum +total_sum];
        int add = solve(i+1,nums, sum +nums[i] ,tar);
        int sub = solve(i+1, nums,sum -nums[i], tar);

        return dp[i][sum +total_sum] = add +sub;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n =nums.size();
        total_sum =0;
        for(int ele :nums) total_sum +=ele;
        dp.resize(n,vector<int> (2 *total_sum +1, -1));
        
        return solve(0,nums,0, target);
    }
};