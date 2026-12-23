class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        unordered_set<int> f;
        int sum = 0,n=grid.size(),rep;
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                sum+=grid[i][j];
                if(f.count(grid[i][j])) rep = grid[i][j];
                f.insert(grid[i][j]);
            }
        }
        int x = n*n;
        int total = (x*(x+1))/2;
        return {rep,total-(sum-rep)};
    }
};