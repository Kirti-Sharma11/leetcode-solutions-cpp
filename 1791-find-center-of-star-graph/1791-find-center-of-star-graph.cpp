class Solution {
public:
    int findCenter(vector<vector<int>>& a) {
            return (a[0][0]==a[1][0] || a[0][0]==a[1][1]) ? a[0][0] : a[0][1];
    }
};