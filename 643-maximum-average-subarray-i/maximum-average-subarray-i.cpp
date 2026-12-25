class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int lt = 0 , rt = 0;
        double sum = 0.0;
        for(rt=0; rt<k; rt++) sum+=nums[rt];
        double ans = sum/k;
        for(;rt<nums.size(); rt++){
            while(rt-lt+1>k){
                sum-=nums[lt];
                lt++;
            }
            sum+=nums[rt];
            if(rt-lt+1==k){
                double avg = sum/k;
                ans = max(ans,avg);
            } 
        }
        return ans;
    }
};