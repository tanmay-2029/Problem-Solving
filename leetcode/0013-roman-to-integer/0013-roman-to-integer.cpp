class Solution {
public:
    int romanToInt(string s) {
        int n = s.length();
        int nums = 0;
        for (int i=0;i<n;i++){
            if (i+1<n && s[i]=='C' && s[i+1]=='M'){
                nums+=900;
                i++;
            }
            else if (i+1<n && s[i]=='C' && s[i+1]=='D'){
                nums+=400;
                i++;
            }
            else if (i+1<n && s[i]=='X' && s[i+1]=='C'){
                nums+=90;
                i++;
            }
            else if (i+1<n && s[i]=='X' && s[i+1]=='L'){
                nums+=40;
                i++;
            }
            else if (i+1<n && s[i]=='I' && s[i+1]=='X'){
                nums+=9;
                i++;
            }
            else if (i+1<n && s[i]=='I' && s[i+1]=='V'){
                nums+=4;
                i++;
            }
            else if (s[i]=='I') nums+=1;
            else if (s[i]=='V') nums+=5;
            else if (s[i]=='X') nums+=10;
            else if (s[i]=='L') nums+=50;
            else if (s[i]=='C') nums+=100;
            else if (s[i]=='D') nums+=500;
            else if (s[i]=='M') nums+=1000;

        }
        return nums;
    }
};