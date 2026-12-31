class Solution {
public:
    char kthCharacter(int k) {
        string s ="a";
        int cnt=0;
        int m=1;
        while(k>(m<<1)) m=m<<1;
        return godhelp(k,m);
    }
    char godhelp(int k,int m){
        if (k==1) return 'a';
        else {
            k=k%(m);
            if (k==0) k=m;
            while(k<=m) m=m>>1;
            return 1 + godhelp(k,m);
        }
    }
};