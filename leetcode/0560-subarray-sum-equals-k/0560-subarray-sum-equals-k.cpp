class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int cnt=0;
        int n = nums.size();
        unordered_map <int,int> um;
        int sum=0;
        for (int i=0;i<n;i++){
            sum+=nums[i];
            if (um[sum-k]) cnt+=um[sum-k];
            if (sum==k) cnt++;
            um[sum]++;
        }
        return cnt;
    }
};