class Solution {
public:
    vector<int> distinctDifferenceArray(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int>m1,m2;
        vector<int>diff;
        for(auto val : nums){
            m1[val]++;
        }
        for(auto val : nums){
            m2[val]++;
            m1[val]--;
            if(m1[val]==0) m1.erase(val);
            diff.push_back(m2.size()-m1.size());
        }
        return diff;
    }
};