class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int start=0, n =words.size(), m= s.size();
        for(auto word :words){
            int len =word.size();
            if(s.compare(start,len, word) !=0) return false;

            start +=len; 
            if(start ==m) return true;
        }
        return false;
    }
};