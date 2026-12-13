class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map <char,char> um;
        unordered_map <char,int> um2;
        unordered_map <char,char> um3;
        int n = s.length();
        for (int i=0;i<n;i++) {
            if (um2[t[i]]==1){
                if(um3[t[i]]!=s[i]) return false;
                else continue;
            }
            um[s[i]]=t[i];
            um2[t[i]]++;
            um3[t[i]]=s[i];
        }    
        string st="";
        for (int i=0;i<n;i++) st+=um[s[i]];
        if (st==t) return true;
        else return false;
    }    
};