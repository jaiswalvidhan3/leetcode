class Solution {
public:
    bool isAnagram(string s, string t) {

        // //BRUTE FORCE

        if(s.length() != t.length()) return false;
        vector<int>freq(26);
        for(int i=0 ; i<s.length() ; i++) {
            freq[s[i]-'a']++;
        }
        for(int i=0 ; i<t.length() ; i++) {
            if(freq[t[i]-'a']==0) return false;
            freq[t[i]-'a']--;
        }
        return true;


        // map<char,int>mp1;
        // map<char,int>mp2;
        // for(auto x : s){
        //     mp1[x]++;
        // }
        // for(auto x: t) {
        //     mp2[x]++;
        // }
        // return (mp1 == mp2);


        // OPTIMIZED

        // map<char, int>mp;
        // for(auto x: s) {
        //     mp[x]++;
        // }
        // for(auto x: t) {
        //     mp[x]--;
        // }
        // for(auto [x,y]: mp) {
        //     if(y != 0) return false;
        // }
        // return true;
    }
};