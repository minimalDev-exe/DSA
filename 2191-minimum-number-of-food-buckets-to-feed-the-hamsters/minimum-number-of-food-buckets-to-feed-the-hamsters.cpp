class Solution {
public:
    int minimumBuckets(string hamsters) {
        int ans = 0;
        vector<bool>check(hamsters.size(),false);
        if(hamsters[0]=='H'){
            if(hamsters[1]=='.'){
                ans++;
                check[1]=true;
            }
            else return -1;
        }
        for(int i=1; i<hamsters.size()-1; i++){
            if(hamsters[i]=='H'){
                if(!check[i-1] && hamsters[i+1]=='.'){
                    ans++;
                    check[i+1]=true;
                }
                else if(!check[i-1] && hamsters[i+1]=='H' && hamsters[i-1]=='.'){
                    ans++;
                    check[i-1]=true;
                }
                else if(hamsters[i-1]=='H' && hamsters[i+1]=='H'){
                    return -1;
                }
            }
        }
        if(hamsters[hamsters.size()-1]=='H'){
            if(!check[hamsters.size()-2] && hamsters[hamsters.size()-2]=='.'){
                ans++;
            }
            else if(check[hamsters.size()-2]){
                return ans;
            }
            else return -1;
        }
        return ans;
    }
};