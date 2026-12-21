class Solution {
public:
    long long maxKelements(vector<int>& nums, int k) {
        priority_queue<int>maxheap(nums.begin(),nums.end());
        long long sum = 0LL;
        while(k--){
            double x = maxheap.top();
            maxheap.pop();
            sum+=x;
            x = ceil(x/3);
            maxheap.push(x);
        }
        return sum;
    }
};