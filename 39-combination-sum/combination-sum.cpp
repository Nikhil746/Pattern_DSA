class Solution {
public:
void subSets(vector<int>& candidates, int n, int idx, int sum, vector<int>& curr,  vector<vector<int>>& res, int t) {
    if(idx == n) {
        if(sum == t) {
            res.push_back(curr);
        }
        return;
    }

    subSets(candidates, n, idx+1, sum, curr, res, t);
    if(sum + candidates[idx] <= t) {
        curr.push_back(candidates[idx]);
        sum += candidates[idx];
        subSets(candidates, n, idx, sum, curr, res, t);
        curr.pop_back();
        sum -= candidates[idx];
    }
    return;
}
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        int idx= 0, sum= 0, n= candidates.size();
        vector<vector<int>> res;
        vector<int> curr;

        subSets(candidates, n, idx, sum, curr, res, target);
        return res;
    }
};