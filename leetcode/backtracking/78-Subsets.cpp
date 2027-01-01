class Solution {
public:
    void solve(int ind, vector<int>& nums, set<int>& s,
               vector<vector<int>>& ans) {

        if(ind >= nums.size()) {
            vector<int> temp(s.begin(), s.end());
            ans.push_back(temp);
            return;
        }

        // TAKE
        s.insert(nums[ind]);
        solve(ind + 1, nums, s, ans);

        // REMOVE (Backtracking)
        s.erase(nums[ind]);

        // NOT TAKE
        solve(ind + 1, nums, s, ans);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        set<int> s;

        solve(0, nums, s, ans);

        return ans;
    }
};