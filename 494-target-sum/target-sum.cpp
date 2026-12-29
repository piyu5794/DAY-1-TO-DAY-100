class Solution {
public:
    int solve(int i,vector<int>& nums,int sum, int tar){
        if(i ==nums.size()){
            if(sum ==tar) return 1;
            else return 0;
        }
        int add = solve(i+1,nums, sum +nums[i] ,tar);
        int sub = solve(i+1, nums,sum -nums[i], tar);

        return add +sub;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        
        return solve(0,nums,0, target);

    }
};