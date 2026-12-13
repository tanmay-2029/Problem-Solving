class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length();
        string st ="";
        for (int i=0;i<n;i++){
            if(i%2!=0) st+=(s[i]-'0')+s[i-1];
            else st+=s[i];
        }
        return st;
    }
};