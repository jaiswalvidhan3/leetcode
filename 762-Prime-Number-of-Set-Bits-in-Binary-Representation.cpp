class Solution {
public:

    bool isPrime(int n) {
        if(n<=1) return false;
        for(int i=2 ; i*i<=n ; i++) {
            if(n%i==0) return false;
        }
        return true;
    }

    int countPrimeSetBits(int left, int right) {
        int ans = 0;
        for(int i=left ; i<=right ; i++) {
            int count = 0;
            int temp = i;
            while(temp>0) {
                if(temp&1) count++;
                temp = temp>>1;
            }
            if(isPrime(count)) ans++;
        }
        return ans;
    }
};