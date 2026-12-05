class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        set<int>st;
        for(int i: nums) st.insert(i);
        for(int i: nums) {
            int temp = i;
            int rev = 0;
            while(temp) {
                rev = rev*10 + temp%10;
                temp /= 10;
            }
            if(st.find(rev) == st.end()) return i;
        }
        return -1;
    }
};