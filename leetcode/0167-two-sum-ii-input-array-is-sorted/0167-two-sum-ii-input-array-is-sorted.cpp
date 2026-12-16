class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        vector <int> v;
        int l=0,r=n-1;
        while(r>l){
            if (numbers[r]+numbers[l]>target) r--;
            else if (numbers[r]+numbers[l]<target) l++;
            else {
                v.emplace_back(l+1);
                v.emplace_back(r+1);
                return v;
            }
        }
        return v;
    }
};