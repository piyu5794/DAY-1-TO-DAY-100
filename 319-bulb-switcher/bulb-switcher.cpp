// class Solution {
// public:
//     int bulbSwitch(int n) {
//         vector<bool> v(n+1,false);
//         for(int i=0;i<n ;i++){
//             for(int j=i; j<n; j +=i+1){
//                 v[j] =!v[j];
//             }
//         }
//         int ans =0;
//         for(auto x :v){
//             ans +=x;
//         }
//         return ans;
//     }
// };

class Solution {
public:
    int bulbSwitch(int n) {
        return sqrt(n);
    }
};