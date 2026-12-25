class Solution {
public:

    void solve(int n, int k, int i, vector<int>& res,
               vector<vector<int>>& ans) {

        if(res.size() == k) {
            ans.push_back(res);
            return;
        }

        for(int j = i; j <= n; j++) {

            res.push_back(j);

            solve(n, k, j+1, res, ans);

            res.pop_back();
        }
    }

    vector<vector<int>> combine(int n, int k) {

        vector<int> res;
        vector<vector<int>> ans;

        solve(n, k, 1, res, ans);

        return ans;
    }
};