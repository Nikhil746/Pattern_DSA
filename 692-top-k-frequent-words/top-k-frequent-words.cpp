class Solution {
public:
    struct cmp {
        bool operator()(const pair<string, int>& a,
                        const pair<string, int>& b) const {
            if (a.second != b.second) {
                return a.second > b.second;
            }
            return a.first < b.first;
        }
    };
    vector<string> topKFrequent(vector<string>& words, int k) {
        priority_queue<pair<string, int>, vector<pair<string, int>>, cmp> pq;
        unordered_map<string, int> hm;
        int n = words.size();

        for (int i = 0; i < n; i++) {
            hm[words[i]]++;
        }

        for (auto i : hm) {
            string word = i.first;
            int freq = i.second;
            pair<string, int> curr = {word, freq};
            if (pq.size() < k) {
                pq.push(curr);
                continue;
            }
            if (curr.second < pq.top().second)
                continue;
            if (curr.second == pq.top().second && curr.first > pq.top().first)
                continue;
            pq.pop();
            pq.push(curr);
        }
        vector<string> res;
        while (pq.size() != 0) {
            res.push_back(pq.top().first);
            pq.pop();
        }
        reverse(res.begin(), res.end());

        return res;
    }
};