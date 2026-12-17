class Solution {
public:
    char kthCharacter(int k) {
        int n = 1;
        string word = "a";
        string temp;
        while(n<k){
            temp = word;
            for(int i=0; i<temp.size(); i++){
                temp[i] = temp[i] + 1;
            }
            word+=temp;
            n+=temp.size();
        }
        return word[k-1];
    }
};