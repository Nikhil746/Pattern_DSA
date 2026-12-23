class Solution {
public:
    int minRefuelStops(int target, int startFuel,
                       vector<vector<int>>& stations) {
        priority_queue<int> pq; // fuel amounts of stations we passed
        long long reach = startFuel;
        int count = 0, i = 0, n = stations.size();

        while (reach < target) {
            while (i < n && stations[i][0] <= reach) {
                pq.push(stations[i][1]);
                i++;
            }
            if (pq.empty())
                return -1; // stuck, can't go further
            reach += pq.top();
            pq.pop();
            count++;
        }
        return count;
    }
};