class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int>updated(nums.begin(),nums.end());
        while(k--){
            for(int i=0; i<nums.size(); i++){
                if(i>0 && nums[i]>nums[i-1]){
                    updated[i]++;
                }
                if(i<nums.size()-1 && nums[i]<=nums[i+1]){
                    updated[i]--;
                }
            }
            nums=updated;
        }
        return nums;
    }
};