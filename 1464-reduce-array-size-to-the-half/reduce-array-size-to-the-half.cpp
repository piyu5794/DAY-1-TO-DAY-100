class Solution {
public:
    int minSetSize(vector<int>& arr) {
        unordered_map<int, int> mp;
        int tar = arr.size()/2;
        for(int ele :arr){
            mp[ele]++;
        }
        priority_queue<int> pq;
        for(auto x :mp){
            pq.push(x.second);
        }
        int sum =0, count =0;
        while(!pq.empty()){
            int x =pq.top();
            pq.pop();
            sum +=x;
            count++;
            if(sum >=tar) return count;
        }
        return count;
    }
};