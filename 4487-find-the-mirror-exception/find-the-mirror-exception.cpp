class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>st(nums.begin(),nums.end());
        for(int i=0; i<nums.size(); i++){
            string s = to_string(nums[i]);
            reverse(s.begin(),s.end());
            int x = stoi(s);
            if(st.find(x)==st.end()){
                return nums[i];
            }
        }
        return -1;
    }
};