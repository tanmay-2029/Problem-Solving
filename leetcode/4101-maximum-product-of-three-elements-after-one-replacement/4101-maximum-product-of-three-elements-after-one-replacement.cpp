class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        for (int i=0;i<n;i++) nums[i]=abs(nums[i]);
        sort(nums.begin(),nums.end(),greater<int>());
        long long first = nums[0];
        long long second = nums[1];
        long long prod = first*second*100000;
        return prod;
    }
};