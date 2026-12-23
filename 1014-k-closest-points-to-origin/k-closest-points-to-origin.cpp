class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {

        int n = points.size();
        // if (n == 0 || k == 0)
        //     return;
        vector<vector<int>> res;
        priority_queue<pair<int, int>> pq;

        for (int i = 0; i < n; i++) {
            int x = points[i][0], y = points[i][1];
            int distance = ((x*x) + (y*y));
            if (pq.size() < k) {
                pq.push({distance, i});
            } else if (pq.top().first > distance) {
                cout << pq.top().first;
                pq.pop();
                pq.push({distance, i});
            }
        }
        while (!pq.empty()) {
            int index = pq.top().second;
            res.push_back({points[index][0], points[index][1]});
            pq.pop();
        }
        // cout << res;

        return res;
    }
};