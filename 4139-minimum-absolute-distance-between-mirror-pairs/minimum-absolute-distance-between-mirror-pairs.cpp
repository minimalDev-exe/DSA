class Solution {
public:
    int minMirrorPairDistance(vector<int>& nums) {
        unordered_map<long long,int>m;
        int ans = INT_MAX;
        for(int i=0; i<nums.size(); i++){
            if(m.find(nums[i])!=m.end()){
                ans = min(ans , abs(i-m[nums[i]]));
            }

            int n = nums[i];
            long long rev = 0LL;
            while(n>0){
                int rem = n%10;
                rev = rev*10 + rem;
                n/=10;
            }
            m[rev] = i;
        }

        return ans==INT_MAX ? -1 : ans;
    }
};