class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        int n = stones.size();
        if(n == 0) return 0;
        if(n == 1) return stones[0];

        priority_queue<int> pq;

        for(int i=0;i<n;i++) {
            pq.push(stones[i]);
        }
        while(pq.size() > 1) {
            int stone1 = pq.top();
            pq.pop();
            int stone2 = pq.top();
            pq.pop();
            if(stone1 == stone2) continue;
            int remainStone = stone1 - stone2;
            pq.push(remainStone);
        }
        return pq.size() == 0 ? 0 : pq.top();
        
    }
};