class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        
        // if (nums.size() <= 1)
        //     return 0;
        int count = 0;        
        // for (long long i = 0, j = i+1; j < nums.size(); i++, j++) {
        //     long long temp = j;
        //     while (temp <= nums.size() - 1) {
        //         if (nums[i] == nums[temp]) {
        //             count++;
        //             break;
        //         }
        //         else temp++;
        //     }
        // }
        // return count;

        // CAN BE SIMPLY SOLVED BY MAP
        map<int, int>mp;
        for(int i=0 ; i<nums.size() ; i++) {
            if(mp[nums[i]]==0) mp[nums[i]]++;
            else count++;
        }
        return count;
    }
};