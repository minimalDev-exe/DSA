class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxi = INT_MIN;
        long long maxi2 = INT_MIN;
        for(int i=0; i<nums.size(); i++){
            if(abs(nums[i])>maxi){
                maxi2 = maxi;
                maxi = abs(nums[i]);
            }
            else if(abs(nums[i])>maxi2){
                maxi2 = abs(nums[i]);
            }
        }

        return maxi*maxi2*10*10*10*10*10;
    }
};