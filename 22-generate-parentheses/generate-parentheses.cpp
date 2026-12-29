class Solution {
public:
    void allPossible(int n, int open, int close, string& temp,
                               vector<string>& res) {
        if (open == n && close == n) {
            res.push_back(temp);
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
    }
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        string temp = "";
        allPossible(n, 0, 0, temp, res); 
        return res;
    }
};