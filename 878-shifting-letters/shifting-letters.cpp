class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        long long total = accumulate(shifts.begin(),shifts.end(),0LL);
        for(int i=0; i<s.size(); i++){
            int x = s[i]-'a';
            int y = (x+total)%26;
            s[i] = 'a'+y;
            total-=shifts[i];
        }
        return s;
    }
};