class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> result;

        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                // Skip forested land
                if (land[r][c] == 0) continue;

                // Check if (r, c) is NOT the top-left corner of a rectangle
                if (r > 0 && land[r - 1][c] == 1) continue;
                if (c > 0 && land[r][c - 1] == 1) continue;

                // Find the bottom boundary (r2)
                int r2 = r;
                while (r2 + 1 < m && land[r2 + 1][c] == 1) {
                    ++r2;
                }

                // Find the right boundary (c2)
                int c2 = c;
                while (c2 + 1 < n && land[r][c2 + 1] == 1) {
                    ++c2;
                }

                result.push_back({r, c, r2, c2});
            }
        }

        return result;
    }
};