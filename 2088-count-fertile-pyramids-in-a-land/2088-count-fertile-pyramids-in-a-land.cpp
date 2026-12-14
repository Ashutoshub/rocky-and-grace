class Solution {
private:
    int countRegularPyramids(const vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        
        vector<vector<int>> dp = grid;
        int total = 0;

        for (int r = m - 2; r >= 0; --r) {
            for (int c = 1; c < n - 1; ++c) {
                // MUST check grid[r + 1][c] == 1 so the base isn't hollow!
                if (grid[r][c] == 1 && grid[r + 1][c] == 1) {
                    dp[r][c] = 1 + min(dp[r + 1][c - 1], dp[r + 1][c + 1]);
                    total += dp[r][c] - 1;
                }
            }
        }
        return total;
    }

public:
    int countPyramids(vector<vector<int>>& grid) {
        int ans = countRegularPyramids(grid);
        reverse(grid.begin(), grid.end());
        ans += countRegularPyramids(grid);
        return ans;
    }
};