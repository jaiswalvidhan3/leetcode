class Solution {
public:
    int minRange(int a, int b, int c) {
        int range = max({a,b,c}) - min({a,b,c});
        int new_a = b+c;
        int r_a = max({new_a, b, c}) - min({new_a, b, c});
        int new_b = a+c;
        int r_b = max({new_b, a, c}) - min({new_b, a, c});
        int new_c = a+b;
        int r_c = max({new_c, a, b}) - min({new_c, a, b});
        return min({range, r_a, r_c, r_b});
    }
};