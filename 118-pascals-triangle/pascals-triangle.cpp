// class Solution {
// public:
//     vector<vector<int>> generate(int numRows) {
//         vector<vector<int>> dp;
//         for(int i=0; i<numRows; i++){
//             vector<int> v(i +1,1);
//             for(int j=1; j<i; j++){
//                 v[j] =dp[i-1][j-1] +dp[i-1][j];
//             }
//             dp.push_back(v);
//         }
//         return dp;
//     }
// };

class Solution {
public:
    int solve(int i, int j, vector<vector<int>>& dp) {

        if(j == 0 || j == i)
            return 1;

        if(dp[i][j] != -1)
            return dp[i][j];

        return dp[i][j] = solve(i-1, j-1, dp)
                        + solve(i-1, j, dp);
    }

    vector<vector<int>> generate(int numRows) {

        vector<vector<int>> ans(numRows);

        vector<vector<int>> dp(numRows, vector<int>(numRows, -1));

        for(int i = 0; i < numRows; i++) {
            ans[i].resize(i + 1);

            for(int j = 0; j <= i; j++) {
                ans[i][j] = solve(i, j, dp);
            }
        }

        return ans;
    }
};