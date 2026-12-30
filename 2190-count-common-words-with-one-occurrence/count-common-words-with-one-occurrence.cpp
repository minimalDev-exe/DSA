class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        unordered_map<string , int>m;
        for(int i=0; i<words1.size(); i++){
            m[words1[i]]++;
        }
        for(int i=0; i<words2.size(); i++){
            m[words2[i]]++;
        }
        int ans = 0;
        for(auto x : m){
            if(x.second == 2){
                if((find(words1.begin(), words1.end(), x.first) != words1.end()) && (find(words2.begin(), words2.end(), x.first) != words2.end())){
                    ans++;
                }
            }
        }
        return ans;
    }
};