class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        sort(bulbs.begin(),bulbs.end());
        vector <int> v;
        for (int i=0;i<n;i++){
            if (i+1==n) v.emplace_back(bulbs[i]);
            else if (bulbs[i]==bulbs[i+1]) i++;
            else v.emplace_back(bulbs[i]);
        }
        return v;
    }
};