class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        vector<string>ans;
        int cntAlice = 0 , cntBob = 0;
        for(int i=0; i<rain.size()-1; i++){
            if(rain[i]==0){
                ans.push_back("None");
            }
            else if(rain[i]==1 && rain[i+1]==1){
                if(cntAlice<=cntBob){
                    ans.push_back("Alice");
                    cntAlice++;
                }
                else{
                    ans.push_back("Bob");
                    cntBob++;
                }
            }
            else if(rain[i]==1 && rain[i+1]==0){
                ans.push_back("Bob");
                cntBob++;
            }
        }
        if(rain[rain.size()-1]==1) ans.push_back("Bob");
        else ans.push_back("None");
        return ans;
    }
};