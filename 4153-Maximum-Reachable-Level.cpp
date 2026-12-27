class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(1) {
            if(t==0) break;
            if(x==100) break;
            if(x<70 && t>=fastRate) {
                t -= fastRate;
                x++;
            }
            else if(x>=70 && t>=slowRate) {
                t -= slowRate;
                x++;
            }
            else break;
        }
        return x;
    }
};