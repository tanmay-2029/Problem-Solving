class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string fina = "";
        
        for (int i=0;i<strs[0].length();i++){
            char ch = strs[0][i];
            for (int j=1;j<strs.size();j++){
                if (i+1 > strs[j].length() || ch!=strs[j][i]){
                    return fina;
                }
            }
            fina = fina + ch;
        }
        return fina;
    }
};