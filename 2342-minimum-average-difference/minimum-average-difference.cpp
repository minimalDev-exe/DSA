class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return 0;
        pair<long long,int>p = {INT_MAX,-1};
        vector<long long>pref(n);
        pref[0]=nums[0];
        for(int i=1; i<n; i++){
            pref[i]=pref[i-1]+nums[i];
        }
        for(int i=0; i<n-1; i++){
            int val = abs((pref[i]/(i+1))-((pref[n-1]-pref[i])/(n-i-1)));
            if(p.first>val){
                p.first = val;
                p.second = i;
            }
        }
        int val = abs(pref[n-1]/(n-1+1));
            if(p.first>val){
                p.first = val;
                p.second = n-1;
            }
        return p.second;
    }
};