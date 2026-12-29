class Solution {
public:
    void allPossibleCombination(string digits, int n, int idx, string& current,
                                vector<string>& res,
                                unordered_map<char, string>& numpad) {
        if (idx == n) {
            res.push_back(current);
            return;
        }
        string choice = numpad[digits[idx]];
        for (int j = 0; j < choice.length(); j++) {
            current.push_back(choice[j]);
            allPossibleCombination(digits, n, idx+1, current, res, numpad);
            current.pop_back();
        }
        return;
    }

    vector<string> letterCombinations(string digits) {
        int idx = 0, n = digits.length();
        string current = "";
        vector<string> res;
        unordered_map<char, string> numpad = {
            {'2', "abc"}, {'3', "def"},  {'4', "ghi"}, {'5', "jkl"},
            {'6', "mno"}, {'7', "pqrs"}, {'8', "tuv"}, {'9', "wxyz"}};
        allPossibleCombination(digits, n, idx, current, res, numpad);
        return res;
    }
};