class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        if(numChildren<8 && numAdults<=4) return 0;
        int time = 0;
        while(1) {
            numChildren = numChildren - 8;
            if(numAdults<4) {
                int candies = 4 - numAdults;
                numAdults = 0;
                numChildren = numChildren - candies;
            }
            else {
                numAdults = numAdults - 4;
            }
            // if(numAdults<0 && numChildren>0) {
            //     numChildren = numChildren - numAdults;
            // }
            if(numChildren<0) return time;
            time = time + 5;
        }
    }
};