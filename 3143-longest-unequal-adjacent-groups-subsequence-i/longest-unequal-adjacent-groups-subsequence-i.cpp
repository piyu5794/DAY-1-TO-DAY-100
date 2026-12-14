// class Solution {
// public:
//     vector<string> solve(int i, int j,vector<string>& words, vector<int>& groups){
//         if(i ==words.size()){
//             return {};
//         }
//         vector<string> notTake = solve(i+1,j,words,groups);

//         vector<string>take;
//         if(j==-1 || j !=groups[i]){
//             take =solve(i+1, groups[i], words,groups);
//             take.insert(take.begin(), words[i]);
//         }
//         if(take.size() >notTake.size()){
//             return take;
//         }
//         return notTake;
//     }

//     vector<string> getLongestSubsequence(vector<string>& words, vector<int>& groups) {
//         return solve(0,-1,words,groups);
//     }
// };
class Solution {
public:
    vector<string> getLongestSubsequence(vector<string>& words, vector<int>& groups) {
        vector<string> ans;
        
        ans.push_back(words[0]);

        for(int i = 1; i < words.size(); i++) {
            if(groups[i] != groups[i-1]) {
                ans.push_back(words[i]);
            }
        }
        
        return ans;
    }
};