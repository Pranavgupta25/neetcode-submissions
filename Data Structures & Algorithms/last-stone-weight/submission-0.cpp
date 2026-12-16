class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int, vector<int>> pq;
        int n = stones.size();
        for(int i=0; i<n; i++){
            pq.push(stones[i]);
        }
        while(pq.size() > 1){
            int a = pq.top();
            pq.pop();
            int b = pq.top();
            pq.pop();
            if(a != b){
                pq.push(a-b);
            }

        }
        return pq.size() == 0 ? 0 : pq.top();
    }
};
