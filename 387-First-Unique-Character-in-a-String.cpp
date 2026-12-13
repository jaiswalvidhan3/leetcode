class Solution {
public:
    int firstUniqChar(string s) {

    //    vector<int> freq(26, 0);
    //     for(char c : s) {
    //         freq[c - 'a']++;
    //     }
    //     for(int i = 0; i < s.size(); i++) {
    //         if(freq[s[i] - 'a'] == 1) {
    //             return i;
    //         }
    //     }
    //     return -1;


    // Using MAP
    map<char, int>mp;
    for(auto x : s) {
        mp[x]++;
    }
    for(int i=0 ; i<s.length() ; i++) {
        if(mp[s[i]]==1) return i;
    } 
    return -1;


    }
};