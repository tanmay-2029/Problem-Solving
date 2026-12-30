class Solution {
  public:
    vector<vector<int>> getPairs(vector<int>& arr) {
        // code here
        unordered_map <int,int> um;
        int n = arr.size();
        for (int i=0;i<n;i++) um[arr[i]]++;
        vector <vector<int>> v;
        for (int i=0;i<n;i++){
            if (um[arr[i]]>0 && um[-arr[i]]>0 && arr[i]!=0) {
                vector <int> v1={-abs(arr[i])};
                v.emplace_back(v1);
                um[-arr[i]]=0;
                um[arr[i]]=0;
            }
            else if (arr[i]==0 && um[arr[i]]>1){
                vector <int> v1={0};
                v.emplace_back(v1);
                um[-arr[i]]=0;
                um[arr[i]]=0;
            }
        }
        sort(v.begin(),v.end());
        for (int i=0;i<v.size();i++) {
            int hmm=abs(v[i][0]);
            v[i].emplace_back(hmm);
        }    
        return v;
    }
};