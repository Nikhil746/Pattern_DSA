class Solution {
public:
    vector<string> allPossible(int n, int open, int close, string& temp,
                               vector<string>& res) {
        if (open == n && close == n) {
            res.push_back(temp);
            return res;
        }
        if(open < n) {
            temp.push_back('(');
            allPossible(n, open+1, close, temp, res);
            temp.pop_back();
            // open--; check is it working or not
        } 
        if(close < open) {
            temp.push_back(')');
            allPossible(n, open, close+1, temp, res);
            temp.pop_back();
            //close-- ;
        }
        return res;
    }
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        int open = 0, close = 0;
        string temp = "";
        res = allPossible(n, open, close, temp, res); 
        return res;
    }
};