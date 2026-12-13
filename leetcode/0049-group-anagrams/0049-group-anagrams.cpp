class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        vector <string> v(n);
        unordered_map <string,vector<string>> um;
        unordered_map <string,int> um2;
        for (int i=0;i<n;i++){
            v[i]=strs[i];
            sort(v[i].begin(),v[i].end());
            um[v[i]].emplace_back(strs[i]);
            um2[v[i]]=1;
        }
        vector <vector<string>> vs;
        for (int i=0;i<n;i++){
            if(um2[v[i]]==1){
                um2[v[i]]=0;
                vs.emplace_back(um[v[i]]);
            }
        }
        return vs;
    }
};