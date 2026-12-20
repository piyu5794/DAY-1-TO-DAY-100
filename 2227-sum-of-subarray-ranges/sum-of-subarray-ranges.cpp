class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n =nums.size();
//sum of max subarray - sum of min subarray
        long long maxi =0, mini =0;
        stack<int> st;
        for(int i=0;i <=n; i++){
            while(!st.empty() && (i==n || nums[st.top()] <nums[i])){
                int curr_idx =st.top();
                st.pop();
                int prev_idx;
                if(st.empty()) prev_idx =-1;
                else prev_idx =st.top();

                maxi += 1LL *nums[curr_idx] *(curr_idx-prev_idx) *(i- curr_idx);
            }
            if(i <n) st.push(i);
        }
        while(!st.empty()) st.pop();
        for(int i=0;i <=n; i++){
            while(!st.empty() && (i==n || nums[st.top()] >nums[i])){
                int curr_idx =st.top();
                st.pop();
                int prev_idx;
                if(st.empty()) prev_idx =-1;
                else prev_idx =st.top();

                mini += 1LL *nums[curr_idx] *(curr_idx-prev_idx) *(i- curr_idx);
            }
            if(i <n) st.push(i);
        }
        return maxi -mini;
    }
};