class Solution {
public:
    void duplicateZeros(vector<int>& arr) {
        int n = arr.size();
        vector<int>ans;
        for(int i=0; i<arr.size(); i++){
            if(arr[i]==0) ans.push_back(0);
            ans.push_back(arr[i]);
        }
        arr = ans;
        while(arr.size()>n){
            arr.pop_back();
        }
    }
};