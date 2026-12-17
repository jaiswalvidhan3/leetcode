class Solution {
public:
    double myPow(double x, int n) {
        double ans = 1.0;
        long long num = n;
        if(num<0) {
            num = -num;
        }
        while(num>0) {
            if(num&1) ans = ans * x;
            x = x * x;
            num = num>>1;
        }
        return (n<0)?(1.0/ans):ans;
    }
};