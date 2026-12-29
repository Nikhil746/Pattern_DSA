class Solution {
public:
bool isPalindrom(string s, int low, int high) {
    while(low < high) {
        if(s[low++] != s[high--]) return false;
    }
    return true;
}
void allPossibleString(string s, int n, int start, vector<string>& curr, vector<vector<string>>& res) {
    if(start == n) {
        res.push_back(curr);
        return;
    }
    for(int end = start; end < n; end++) {
        if(isPalindrom(s, start, end)) {
            curr.push_back(s.substr(start, end-start+1));
            allPossibleString(s, n, end + 1, curr, res);
            curr.pop_back();
        }
    }
}
    vector<vector<string>> partition(string s) {
        int n = s.length();
        vector<string> curr;
        vector<vector<string>> res;
        allPossibleString(s, n, 0, curr, res);
        return res;
    }
};