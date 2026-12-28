class Solution {
public:
    int minLights(vector<int>& lights) {
        int n =lights.size();
        vector<int> v(n+1,0);
        for(int i =0; i<n; i++){
            if(lights[i] >0){
                int left =max(0, i-lights[i]);
                int right =min(n-1, i+lights[i]);

                v[left]++;
                v[right+1]--;
            }

        }
        for(int i=1; i<n; i++){
            v[i] +=v[i-1];
        }
        int i =0, count =0;
        while(i <n){
            if(v[i]== 0){
                count++;
                i+=3;
            }
            else i++;
        }
        return count;
    }
};