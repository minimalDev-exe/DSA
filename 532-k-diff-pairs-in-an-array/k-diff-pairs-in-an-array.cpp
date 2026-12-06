class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
        unordered_map<int,int>m;
        int ans = 0;
        for(int i=0; i<nums.size(); i++){
            m[nums[i]]++;
        }
        if(k==0){
            for(auto val : m){
                if(val.second>1){
                    ans++;
                }
            }
            return ans;
        }
        for(auto val : m){
            if(m.count(val.first + k)){
                ans++;
            }
        }
        return ans;
    }
};