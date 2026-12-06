class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        map<int, int>mp;
        int rep, miss;
        
        for(auto x: nums) mp[x]++;

        for(int i=1 ; i<=nums.size() ; i++) {
            if(mp[i]==2) rep = i;
            else if(mp[i]==0) miss = i;
        }
        
        return {rep, miss};

    }
};