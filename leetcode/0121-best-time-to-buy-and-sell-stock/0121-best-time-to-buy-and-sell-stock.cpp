class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int mini = INT_MAX;
        int maxi= INT_MIN;
        int pro=0;
        for (int i=0;i<n;i++){
            if (mini>prices[i]){
                mini=prices[i];
                maxi=prices[i];
            }
            if (maxi<prices[i]){
                maxi=prices[i];
            }
            pro=max(pro,maxi-mini);
        }
        return pro;
    }
};