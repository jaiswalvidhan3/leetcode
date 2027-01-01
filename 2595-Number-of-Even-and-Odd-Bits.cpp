class Solution {
public:
    vector<int> evenOddBit(int n) {
        int even=0, odd=0;
        int mask1 = 1;
        int mask2 = 1<<1;
        while(n>0) {
            if(n&mask1) even++;
            if(n&mask2) odd++;
            n = n>>2;
        }
        return {even, odd};
    }
};