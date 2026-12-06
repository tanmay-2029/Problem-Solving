class Solution {
public:
    int minimumSum(int num) {
        vector <int> v;
        while(num){
            v.emplace_back(num%10);
            num/=10;
        }
        sort(v.begin(),v.end());
        int s1=v[0]*10+v[3];
        int s2=v[1]*10+v[2];
        return s1+s2;
    }
};