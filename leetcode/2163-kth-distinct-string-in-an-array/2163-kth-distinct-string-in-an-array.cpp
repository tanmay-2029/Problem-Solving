class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map <string,int> um;
        for (int i=0;i<n;i++) um[arr[i]]++;
        int cnt=0;
        for (int i=0;i<n;i++){
            if (um[arr[i]]==1) cnt++;
            if (cnt==k) return arr[i];
        }
        return "";
    }
};