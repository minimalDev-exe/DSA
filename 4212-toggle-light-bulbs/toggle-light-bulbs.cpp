class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>m;
        for(auto bulb : bulbs){
            m[bulb]++;
        }
        vector<int>ans;
        for(auto x : m){
            if(x.second%2==1) ans.push_back(x.first);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};