// class Solution {
// public:
//     int longestSubsequence(vector<int>& arr, int difference) {
//         int ans =0;
//         int n =arr.size();
//         vector<int> dp(n,1);

//         for(int i=0; i<n; i++){
//             for(int j=0; j<i; j++){
//                 if(arr[i] -arr[j] ==difference){
//                     dp[i] =max(dp[i], dp[j] +1);
//                 }
//             }
//             ans = max(ans ,dp[i]);
//         }
//         return ans;
//     }
// };

class Solution {
public:
    int longestSubsequence(vector<int>& arr, int difference) {

        unordered_map<int, int> dp;
        int ans = 0;

        for(int x : arr) {

            int prev = x - difference;

            dp[x] = dp[prev] + 1;

            ans = max(ans, dp[x]);
        }

        return ans;
    }
};