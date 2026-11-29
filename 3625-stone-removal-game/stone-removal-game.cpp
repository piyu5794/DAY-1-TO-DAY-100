class Solution {
public:
    bool canAliceWin(int n) {
        int j =10;
        int i=0;
        while(n >0){
            n =n-j;
            j--;
            if(n>=0) i++;
        }
        if(i %2==0) return false;
        return true;
    }
};