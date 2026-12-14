class Solution {
public:
    vector<vector<int>> constructProductMatrix(vector<vector<int>>& grid) {
        vector<int>vec;
        for(int i=0; i<grid.size(); i++){
            for(int j=0; j<grid[0].size(); j++){
                vec.push_back(grid[i][j]);
            }
        }

        vector<long long>ans(vec.size() , 1LL);
        for(int i=1; i<vec.size(); i++){
            ans[i]*=(ans[i-1]%12345)*(vec[i-1]%12345);
        }

        long long suffix = 1LL;
        for(int i=vec.size()-2; i>=0; i--){
            suffix = (suffix%12345);
            suffix*=(vec[i+1]%12345);
            ans[i]*=(suffix%12345);
        }

        vector<vector<int>>final(grid.size(),vector<int>(grid[0].size(), 0));
        int k = 0;
        for(int i=0; i<grid.size(); i++){
            for(int j=0; j<grid[0].size(); j++){
                final[i][j] = ans[k]%12345;
                k++;
            }
        }
        return final;
    }
};