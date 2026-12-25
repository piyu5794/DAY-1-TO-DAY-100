// class Solution {
// public:
//     bool canJump(vector<int>& nums) {
//         int n =nums.size();
//         int max_jump =0;
//         for(int i=0; i<n ;i++){
//             if(i > max_jump) return false;
//             max_jump =max(nums[i] +i, max_jump);
//         }
//         return true;
//     }
// };

class Solution {
public:
    vector<int> dp;

    bool solve(int idx ,vector<int> &nums){
        if(idx>= nums.size()-1) return true;
        bool ans =false;
        if(dp[idx] != -1) return dp[idx];
        if(nums[idx] >= nums.size() -1 -idx) return dp[idx] =true;
        for(int i=1; i<=nums[idx]; i++){
            ans =ans || solve(idx+i, nums);
            if(ans) break;
        }

        return dp[idx] = ans;
    }
    bool canJump(vector<int>& nums) {
        dp.resize(nums.size(), -1);
        return solve(0, nums);
    }
};