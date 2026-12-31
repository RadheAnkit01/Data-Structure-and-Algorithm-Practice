class Solution {
public:
    bool isPower(int n){
        if(n == 1) return true;
        if(n%4 == 0) return isPower(n/4);
        return false;
    }
    bool isPowerOfFour(int n) {
        if(n==0) return false;
        return isPower(n);
    }
};