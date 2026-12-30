class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        int n1 = words1.size();
        int n2 = words2.size();
        int cnt=0;
        unordered_map <string,int> um1,um2;
        for (int i=0;i<n1;i++) um1[words1[i]]++;
        for (int i=0;i<n2;i++) um2[words2[i]]++;
        vector <string> v;
        for (int i=0;i<n1;i++) if (um1[words1[i]]==1) v.emplace_back(words1[i]);
        for (int i=0;i<v.size();i++) if(um2[v[i]]==1) cnt++;
        return cnt;
    }
};