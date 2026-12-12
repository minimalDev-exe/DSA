class RLEIterator {
public:
    vector<int>vec;
    int i;
    RLEIterator(vector<int>& encoding) {
        vec = encoding;
        i = 0;
    }
    
    int next(int n) {
        while(i<vec.size()){
            if(vec[i]>=n){
                vec[i]-=n;
                return vec[i+1];
            }
            else{
                n-=vec[i];
                i+=2;
            }
        }
        return -1;
    }
};

/**
 * Your RLEIterator object will be instantiated and called as such:
 * RLEIterator* obj = new RLEIterator(encoding);
 * int param_1 = obj->next(n);
 */