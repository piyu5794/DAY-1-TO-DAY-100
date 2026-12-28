// class Solution {
// public:
//     vector<int> maxSlidingWindow(vector<int>& nums, int k) {
//         int n= nums.size();
//         int mx =INT_MIN;
//         vector<int> ans;
//         if(n==1) return nums;
//         for(int i=0 ;i<=n-k ;i++){
//             int j=i, mx=nums[i];
//             while(j <k+i && j<n){
//                 mx= max(mx,nums[j]);
//                 j++;
//             }
//             ans.push_back(mx);
//         }
//         return ans;
//     }
// };
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> left(n), right(n), ans;

        // Build left array
        for (int i = 0; i < n; i++) {
            if (i % k == 0)
                left[i] = nums[i];
            else
                left[i] = max(left[i - 1], nums[i]);
        }

        // Build right array
        for (int i = n - 1; i >= 0; i--) {
            if (i == n - 1 || (i + 1) % k == 0)
                right[i] = nums[i];
            else
                right[i] = max(right[i + 1], nums[i]);
        }

        // Build answer
        for (int i = 0; i <= n - k; i++) {
            ans.push_back(max(right[i], left[i + k - 1]));
        }

        return ans;
    }
};