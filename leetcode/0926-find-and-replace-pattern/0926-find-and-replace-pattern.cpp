class Solution {
public:
    vector<string> findAndReplacePattern(vector<string>& words, string pattern) {
        int nw = words.size();
        int np = pattern.size();
        vector <string> v;
        for (int i=0;i<nw;i++){
            bool check = true;
            unordered_map <char,char> um;
            unordered_map <char,int> um2;
            unordered_map <char,char> um3; 
            for (int j=0;j<np;j++){
                if (um2[words[i][j]]==1){
                    if (um[words[i][j]]!=pattern[j]) {check=false;break;}
                    else if (um3[pattern[j]]!=words[i][j]) {check=false;break;}
                    else continue;
                }
                else {
                    if (um3[pattern[j]]!='\0') {check=false;break;}
                    else {
                        um2[words[i][j]]=1;
                        um[words[i][j]]=pattern[j];
                        um3[pattern[j]]=words[i][j];
                        continue;
                    }
                }
            }
            if (check) v.emplace_back(words[i]);
        }
        return v; 
    }
};