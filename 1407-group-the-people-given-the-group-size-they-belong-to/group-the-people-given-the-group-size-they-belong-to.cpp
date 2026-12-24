class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& groupSizes) {
        vector<vector<int>>ans;
        unordered_map<int,vector<int>>m;
        for(int i=0; i<groupSizes.size(); i++){
            m[groupSizes[i]].push_back(i);
        }
        for(auto x : m){
            int i = 0;
            while(x.second.size()>i){
                vector<int>temp;
                int n = x.first;
                while(n>0){
                    temp.push_back(x.second[i]);
                    i++;
                    n--;
                }
                ans.push_back(temp);
            }
        }
        return ans;
    }
};