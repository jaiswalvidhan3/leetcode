class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, int>mp;
        for(auto x: bulbs) {
            mp[x]++;
        }
        vector<int>ans;
        for(auto [x,y]: mp) {
            if(y%2 != 0) {
                ans.push_back(x);
            }
        }
        // sort(ans.begin(), ans.end());
        return ans;
    }
};