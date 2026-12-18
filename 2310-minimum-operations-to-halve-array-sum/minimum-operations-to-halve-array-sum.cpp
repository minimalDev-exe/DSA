class Solution {
public:
    int halveArray(vector<int>& nums) {
        double sum = accumulate(nums.begin(),nums.end(),0LL);
        priority_queue<double>maxheap;
        for(int i=0; i<nums.size(); i++){
            maxheap.push(nums[i]);
        }
        double halfSum = sum/2.0;
        int cnt = 0;
        while(halfSum < sum){
            maxheap.push(maxheap.top()/2);
            sum-=maxheap.top();
            sum+=maxheap.top()/2;
            maxheap.pop();
            cnt++;
        }
        return cnt;
    }
};