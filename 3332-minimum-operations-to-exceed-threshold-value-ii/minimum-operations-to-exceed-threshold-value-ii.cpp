class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        priority_queue<long long, vector<long long>, greater<long long>> minheap;
        for(int val : nums){
            minheap.push(val);
        }
        int ans = 0;
        while(minheap.top()<k){
            long long x = minheap.top();
            minheap.pop();
            long long y = minheap.top();
            minheap.pop();
            long long z = min(x,y)*2 + max(x,y);
            minheap.push(z);
            ans++;
        }
        return ans;
    }
};