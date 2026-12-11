class Solution {
    const vector<string> mapping = {
        "", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"
    };

    void backtrack(const string& digits, int idx, string& curr, vector<string>& ans) {
        if (idx == digits.size()) {
            ans.push_back(curr);
            return;
        }

        for (char c : mapping[digits[idx] - '0']) {
            curr.push_back(c);
            backtrack(digits, idx + 1, curr, ans);
            curr.pop_back();
        }
    }

public:
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return {};

        vector<string> ans;
        string curr;
        backtrack(digits, 0, curr, ans);
        return ans;
    }
};