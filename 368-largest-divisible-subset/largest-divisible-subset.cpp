class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n = nums.size();
        int idx =-1 ,mx =-1;
        vector<int> dp(n+1,1);
        vector<int> v(n+1,-1);
        sort(nums.begin(), nums.end());

        for(int i=0 ;i<n ;i++){
            
            for(int j =i-1; j>=0; j--){
                if(nums[i] %nums[j] ==0){
                    dp[i] = max(dp[i], dp[j]+1);
                    if(dp[i] ==dp[j] +1) v[i] =j;
                }
            }
            if(mx <dp[i]){
                mx =dp[i];
                idx =i;
            }
        }
        vector<int> ans;
        while(idx != -1){
            ans.push_back(nums[idx]);
            idx =v[idx];
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};