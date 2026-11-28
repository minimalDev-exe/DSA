class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        if(nums.size()==1) return 1;
        int ans = 0;
        if(nums[0]>=nums[1]) ans++;
        if(nums[nums.size()-1]>=nums[nums.size()-2]) ans++;

        for(int i=1; i<nums.size()-1; i++){
            long long sum = nums[i-1]+nums[i+1];
            if(sum<=nums[i]*2*1LL) ans++;
        }
        return ans;
    }
};