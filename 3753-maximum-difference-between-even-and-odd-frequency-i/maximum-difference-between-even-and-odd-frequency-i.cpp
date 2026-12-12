class Solution {
public:
    int maxDifference(string s) {
        unordered_map<char,int>m;
        int maxOdd = INT_MIN;
        int minEven = INT_MAX;
        for(int i=0; i<s.size(); i++){
            m[s[i]]++;
        }
        for(const auto& [key, value] : m){
            if(value%2==0){
                minEven = min(minEven , value);
            }
            else{
                maxOdd = max(maxOdd , value);
            }
        }
        return maxOdd-minEven;
    }
};