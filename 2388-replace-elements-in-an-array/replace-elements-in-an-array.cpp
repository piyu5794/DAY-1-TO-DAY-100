class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n =nums.size();
        int m =operations.size();
        unordered_map<int, int> mp;
        for(int i=0; i<n; i++){
            mp[nums[i]] =i;
        }

        for(int i=0; i<m; i++){
            int x =operations[i][0];
            int y =operations[i][1];
            if(mp.find(x) !=mp.end()){
                int a =mp[x];
                mp.erase(x);
                mp[y] =a;
            }
        }

        vector<int> v(n);
        for(auto ele :mp){
            int x =ele.second;
            v[x] =ele.first;
        }
        
        return v;
    }
};