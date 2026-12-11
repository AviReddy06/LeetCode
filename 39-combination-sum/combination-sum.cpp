class Solution {
    void backtrack(const vector<int>& candidates, int remaining, int start,
                   vector<int>& curr, vector<vector<int>>& ans) {
        if (remaining == 0) {
            ans.push_back(curr);
            return;
        }

        for (int i = start; i < candidates.size(); i++) {
            if (candidates[i] > remaining) {
                break; // Prune: remaining candidates are too large
            }
            curr.push_back(candidates[i]);
            backtrack(candidates, remaining - candidates[i], i, curr, ans);
            curr.pop_back();
        }
    }

public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> ans;
        vector<int> curr;
        backtrack(candidates, target, 0, curr, ans);
        return ans;
    }
};