class Solution {
public:
    vector<vector<int>> dp;
    bool solve(int i,vector<int> &nums, int sum ,int tar){
        if(sum ==tar) return true;
        if(i== nums.size()) return false;
        if(sum +nums[i] >tar) return dp[i][sum] = solve(i+1,nums, sum, tar);

        if(dp[i][sum] !=-1) return dp[i][sum];

        int take = solve(i+1, nums, sum +nums[i], tar);
        int leave = solve(i+1, nums,sum ,tar);

        return dp[i][sum] = take ||leave;
    }
    bool canPartition(vector<int>& nums) {
        int sum= 0;
        for(int ele :nums){
            sum +=ele;
        }
        if(sum %2!= 0) return false;
        sum = sum/2;

        dp.resize(nums.size(), vector<int> (sum+1, -1));
        return solve(0, nums, 0, sum);
    }
};