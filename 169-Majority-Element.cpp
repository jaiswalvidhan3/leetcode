class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int maj = nums.size() / 2;
        map<int, int>mp;
        for(auto x : nums) {
            mp[x]++;
        }
        for(auto [x,y]: mp) {
            if(y > maj) return x;
        }
        return 0;
    }
};