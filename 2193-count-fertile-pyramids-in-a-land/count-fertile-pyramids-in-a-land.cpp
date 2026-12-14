class Solution {
public:
    int countInvertedPyramids(vector<vector<int>> grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        int cnt = 0;
        for(int i = 1; i < rows; i++){
            for(int j = 1; j < cols - 1; j++){
                if(grid[i][j] && grid[i - 1][j]) { 
                    grid[i][j] = min(grid[i - 1][j - 1], grid[i - 1][j + 1]) + 1;
                    cnt += grid[i][j] - 1;
                }
            }
        }
        return cnt;
    }
    int countPyramids(vector<vector<int>>& grid) {
        int ans = countInvertedPyramids(grid);
        reverse(begin(grid), end(grid));  
        
        ans += countInvertedPyramids(grid);
        return ans;
    }
};