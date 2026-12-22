class Solution {
public:
    int minDeletion(string s, int k) {
        map<char, int>mp;
        int count = 0;
        for(auto x: s) {
            mp[x]++;
        }
        vector<int>temp;
        for(auto [x,y]: mp) {
            temp.push_back(y);
            count++;
        }
        sort(temp.begin(), temp.end());
        int d = count - k;
        if(d <= 0) return 0;
        int del = 0;
        for(int i=0 ; i<d ; i++) {
            del += temp[i];
        }
        return del;
    }
};