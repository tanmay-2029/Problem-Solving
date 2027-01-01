// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l=1;
        int r=n;
        if (isBadVersion(1)) return 1;
        int mid = l + (r-l)/2;
        while(r>=l){
            if (isBadVersion(mid)==true && isBadVersion(mid-1)==false) return mid;
            else if (isBadVersion(mid)==false) l=mid+1;
            else if (isBadVersion(mid)==true) r=mid-1;
            mid = l + (r-l)/2;
        }
        return 0;
    }
};