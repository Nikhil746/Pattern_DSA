class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        priority_queue<pair<int, int>> pq;

        vector<int> res;

        int n = mat.size(), m = mat[0].size();

        for (int i = 0; i < n; i++) {
            int soldier = 0;
            for (int j = 0; j < m; j++) {
                if (mat[i][j] == 1)
                    soldier++;
            }
            if (i < k) {
                pq.push({soldier, i});
            } else {
                if (pq.top().first > soldier) {
                    pq.pop();
                    pq.push({soldier, i});
                }
            }
        }

        while(!pq.empty()) {
            res.push_back(pq.top().second);
            pq.pop();
        }
        reverse(res.begin(), res.end());
        return res;
    }
};