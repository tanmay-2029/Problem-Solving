class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map <int,int> um;

        for (int i=0;i<n;i++) um[nums[i]]=i;

        for (int i=0;i<operations.size();i++){
            int id = um[operations[i][0]];
            nums[id]=operations[i][1];
            um[operations[i][1]]=id;
        }
        return nums;
    }
};