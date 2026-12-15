class Solution {
public:
    int findMaxK(vector<int>& nums) {
        unordered_map<int,int>m;
        for(int val : nums){
            if(val<0) m[val]++;
        }
        int ans = -1;
        for(int i=0; i<nums.size(); i++){
            if(nums[i]>0 && m.find(-nums[i])!=m.end()){
                ans = max(nums[i],ans);
            }    
        }
        return ans;
    }
};