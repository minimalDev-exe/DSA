class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        priority_queue<int>maxheap(piles.begin(),piles.end());
        while(k--){
            double y = maxheap.top() - (maxheap.top()/2);
            maxheap.pop();
            maxheap.push(y);
        }
        int sum = 0;
        while(!maxheap.empty()){
            sum+=maxheap.top();
            maxheap.pop();
        }
        return sum;
    }
};