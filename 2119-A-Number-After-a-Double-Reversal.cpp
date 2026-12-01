class Solution {
public:
    bool isSameAfterReversals(int num) {
        int rev1=0, rev2=0, temp;
        int check = num;
        while(num>0){
            rev1 = rev1*10 + num%10;
            num /= 10;
        }
        temp = rev1;
        while(temp>0) {
            rev2 = rev2*10 + temp%10;
            temp /= 10;
        }
        if(check==rev2) return true;
        else return false;
    }
};