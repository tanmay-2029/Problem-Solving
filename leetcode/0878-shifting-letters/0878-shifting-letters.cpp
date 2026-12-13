class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int sum=0;
        int n = s.length();
        for (int i=n-1;i>=0;i--){
            shifts[i]=(shifts[i]+sum)%26;
            sum=(shifts[i]%26);
        } 
        string st = "";
        for (int i=0;i<n;i++){
            if(s[i]+shifts[i]>122){
                int temp = s[i]+shifts[i]-123;
                char hm = 'a' + temp;
                st+=hm;
            }
            else st+=s[i]+shifts[i];
        }
        return st;
    }
};