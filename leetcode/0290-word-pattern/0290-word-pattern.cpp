class Solution {
public:
    bool wordPattern(string pattern, string s) {
        int np = pattern.length();
        int ns = s.length();
        unordered_map <char,string> um;
        unordered_map <char,int> um2;
        unordered_map <string,char> um3;
        string st="";
        int k=0;
        for (int i=0;i<ns;i++){
            if(s[i]==' '){
                if (um2[pattern[k]]==1){
                    if (um[pattern[k]]!=st) return false;
                    else {
                        if (um3[st]!=pattern[k]) return false;
                    }    
                }
                else{
                    um2[pattern[k]]=1;
                    um[pattern[k]]=st;
                    if (um3[st]!='\0') return false;
                    um3[st]=pattern[k];
                }
                k++;
                st="";
            }
            else st+=s[i];
        }
        if (um2[pattern[k]]==1){
            if (um[pattern[k]]!=st) return false;
            else {
                if (um3[st]!=pattern[k]) return false;
            }    
        }
        else if (um3[st]!='\0') return false;
        if (k+1!=np) return false;
        return true;
    }
};