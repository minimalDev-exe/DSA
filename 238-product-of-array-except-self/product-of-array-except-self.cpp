class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int total = 1;
        int cnt = 0;
        for(int i=0; i<nums.size(); i++){
            total*=nums[i];
            if(nums[i]==0) cnt++;
        }
        int total2 = 1;
        if(cnt==1){
            for(int i=0; i<nums.size(); i++){
                if(nums[i]!=0){
                    total2*=nums[i];
                }   
            }
        }
        vector<int>ans(nums.size());
        for(int i=0; i<nums.size(); i++){
            if(nums[i]==0 && cnt==1){
                ans[i]=total2;
                continue;
            }
            else if(nums[i]==0 && cnt>1){
                ans[i]=0;
                continue;
            }
            ans[i]=total/nums[i];
        }
        return ans;
    }
};