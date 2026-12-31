class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int prev = edges[0][0];
        if (prev== edges[1][0] || prev==edges[1][1]) return prev;
        else return edges[0][1];
    }
};