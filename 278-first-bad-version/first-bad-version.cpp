// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:

    int firstBad(int low, int high){
        if(low == high) return low;
        int mid = low + ((high-low)/2);
        if(isBadVersion(mid)) high = mid;
        else low = mid+1;
        return firstBad(low,high);
    }

    int firstBadVersion(int n) {
        return firstBad(1,n);
    }
};