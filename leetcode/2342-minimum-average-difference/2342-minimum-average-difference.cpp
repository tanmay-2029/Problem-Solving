class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long fsum=0;
        long long lsum=0;
        for (int i=0;i<n;i++) lsum+=nums[i];
        long long avg=INT_MAX;
        int idm=n;
        for (int i=0;i<n;i++){
            fsum+=nums[i];
            lsum-=nums[i];

            long long avgdiff;
            if (i==n-1) avgdiff = fsum/(i+1);
            else avgdiff = abs((fsum/(i+1))-(lsum/(n-i-1))); 

            if (avg > avgdiff){
                avg = avgdiff;
                idm=i;
            }
            else if (avg == avgdiff){
                idm=min(i,idm);
            }
        }
        return idm;
    }
};