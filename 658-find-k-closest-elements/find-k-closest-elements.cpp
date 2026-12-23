//This problem also solved using BINARY SEARCH

struct cmp {
    bool operator()(const pair<int, int>& a, const pair<int, int>& b) const {
        if (a.first != b.first)
            return a.first < b.first; // bada first top pe
        return a.second > b.second;   // chhota second top pe
    }
};

class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int n = arr.size();
        vector<int> res;
        if (n == 0 || k > n)
            return res;
        if (n == 1)
            return arr;
        priority_queue<pair<int, int>, vector<pair<int, int>>, cmp> pq;

        for (int i = 0; i < n; i++) {
            int gap = abs(arr[i] - x);
            if (i < k) {
                pq.push({gap, arr[i]});
            } else if (pq.top().first > gap) {
                pq.pop();
                pq.push({gap, arr[i]});
            }
        }

        // while (!pq.empty()) {
        //     int val = pq.top().second;
        //     if (res.empty()) {
        //         res.push_back(val);
        //     } else if (val < res[res.size() - 1]) {
        //         int last = res.back();
        //         res.pop_back();
        //         res.push_back(val);
        //         res.push_back(last);
        //     }
        //     pq.pop();
        // }

        while(!pq.empty()) {
            res.push_back(pq.top().second);
            pq.pop();
        }

        sort(res.begin(), res.end());
        return res;

        return res;
    }
};