class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> mp;
        for(int i=0; i<bulbs.size(); i++){
            mp[bulbs[i]]++;
        }
        vector<int> v;
        for(auto ele :mp){
            if(ele.second %2 !=0){
                v.push_back(ele.first);
            }
        }
        sort(v.begin(), v.end());
        return v;
    }
};