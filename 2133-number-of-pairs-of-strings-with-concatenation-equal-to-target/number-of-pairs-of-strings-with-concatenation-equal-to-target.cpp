class Solution {
public:
    int numOfPairs(vector<string>& nums, string target) {
        unordered_map<string,int>m;
        int n = target.size();
        for(string num : nums){
            m[num]++;
        }
        int ans = 0;
        for(int i=0; i<target.size(); i++){
            string s1 = target.substr(0,i);
            string s2 = target.substr(i,n);
            if(s1==s2){
                ans+=m[s1]*(m[s1]-1);
            }
            else{
                ans+=m[s2]*m[s1];
            }
        }
        return ans;
    }
};