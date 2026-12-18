class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n=nums.size();
        int l=0,r=n-1;
        int mid=(l+r)/2;  
        if (target<nums[0]) return 0;
        if (target>nums[n-1]) return n;
        while (l<=r){
            if (target==nums[mid]) return mid;
            else if (target<nums[mid]) r=mid-1;
            else {
                if (nums[mid+1]>target) return mid+1;
                l=mid+1;
            }
            mid=(r+l)/2;
        } 
        return -1;
    }
};