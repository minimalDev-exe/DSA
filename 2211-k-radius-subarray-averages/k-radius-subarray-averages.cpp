class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
        int n = nums.size();
        if(k==0) return nums;
        vector<int>ans(n,-1);
        if(2*k+1>n) return ans;   
        vector<long long>pref(n);
        pref[0] = nums[0];
        for(int i=1; i<n; i++){
            pref[i] = pref[i-1]+nums[i];
        }
        for(int i=k; i<=n-k-1; i++){
            long long avg;
            if(i-k-1>=0){
                avg= ((pref[i+k]-pref[i]) + (pref[i]-pref[i-k-1]))/(2*k+1);
            }
            else{
                avg = ((pref[i+k]-pref[i]) + (pref[i]))/(2*k+1);
            }
            ans[i] = avg;
        }
        return ans;
    }
};