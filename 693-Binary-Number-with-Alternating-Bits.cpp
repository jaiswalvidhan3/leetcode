class Solution {
public:
    bool hasAlternatingBits(int n) {
        int mask = 1<<1;
        while(n>0) {
            int last = n&1;
            int sec = (n>>1)&1;
            if(last == sec) return false;
            n = n>>1;
        }
        return true;
    }
};