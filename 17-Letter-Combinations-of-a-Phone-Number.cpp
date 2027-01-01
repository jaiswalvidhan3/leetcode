class Solution {
public:

    void solve(string digits, string out, int idx, vector<string>&ans, string mp[]) {
        if(idx == digits.size()) {
            ans.push_back(out);
            return;
        }
        int num = digits[idx] - '0';
        string val = mp[num];
        for(int i=0 ; i<val.size() ; i++) {
            out.push_back(val[i]);
            solve(digits, out, idx+1, ans, mp);
            out.pop_back();
        } 
    }

    vector<string> letterCombinations(string digits) {
        vector<string>ans;
        string out;
        int idx = 0;
        string mp[10] = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
        solve(digits, out, idx, ans, mp);
        return ans;
    }
};