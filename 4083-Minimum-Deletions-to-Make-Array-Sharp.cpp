class Solution {
public:
    int minDeletions(vector<int>& nums) {
        // // int n = nums.size();
        // // bool isSharp = true;
        // int count = 0;
        // for(int i=0 ; i<nums.size() ; i=i+2) {
        //     // isSharp = true;
        //     if((nums[i]^nums[i+1]) == 0){
        //         // isSharp = false;
        //         count++;
        //     }
        // }
        // return count;


        int count = 0;
        for(int i=1 ; i<nums.size() ; i++) {
            if((nums[i]^nums[i-1])==0) count++;
        }
        return count;
    }
};