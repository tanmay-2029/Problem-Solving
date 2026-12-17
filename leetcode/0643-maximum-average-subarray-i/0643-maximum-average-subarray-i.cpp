class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        int cnt = 0;
        double avg=0;
        for (int i=0;i<k;i++) avg+=nums[i];
        double temp=avg;
        for (int i=k;i<n;i++){
            temp+=nums[i];
            temp-=nums[i-k];
            avg=max(avg,temp);
        }
        return avg/k;
    }
};