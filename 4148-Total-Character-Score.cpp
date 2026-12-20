class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int score = 0;
        map<char, int>mp;
        for(auto x: word) {
            mp[x]++;
        }
        for(int i=0 ; i<chars.size() ; i++) {
            // if(mp[chars[i]]==limits[i]) score += mp[chars[i]];
            // else if(mp[chars[i]]>limits[i]) score += limits[i];
            // else score += mp[chars[i]]; 
            score += min(mp[chars[i]], limits[i]);
        }
        return score;
    }
};