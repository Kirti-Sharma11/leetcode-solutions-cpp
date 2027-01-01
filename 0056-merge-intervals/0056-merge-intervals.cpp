class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& v) {
        vector<vector<int>> ans;
        if (v.empty()) 
        return ans;

        sort(v.begin(), v.end());
        vector<int> curr = v[0];

        for (int i = 1; i < v.size(); i++) {
            if (v[i][0] <= curr[1]) {
                curr[1] = max(curr[1], v[i][1]);
            }
            else {
                ans.push_back(curr);
                curr = v[i];
            }
        }
        ans.push_back(curr);
        return ans;
    }
};
