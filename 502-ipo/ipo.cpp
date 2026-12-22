class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits,
                             vector<int>& capital) {
        if (k == 0)
            return 0;
        if (profits.size() == 0 || capital.size() == 0)
            return 0;
        if (profits.size() != capital.size())
            return 0;
        int n = profits.size(), m = capital.size();

        vector<pair<int, int>> proCap;
        for (int i = 0; i < n; i++) {
            proCap.push_back({capital[i], profits[i]});
        }
        sort(proCap.begin(), proCap.end());

        priority_queue<int> pq;
        int idx = 0, pro = 0;
        while (k--) {
            while (idx < n && proCap[idx].first <= w) {
                pq.push(proCap[idx].second);
                idx++;
            }
            if (pq.empty())
                break;
            w += pq.top();
            pq.pop();
        }
        return w;
    }
};