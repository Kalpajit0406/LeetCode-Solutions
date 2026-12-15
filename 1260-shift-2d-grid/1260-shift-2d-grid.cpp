class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {
        int m = grid.size();
        int n = grid[0].size();
        int total = m * n;
        k %= total;
        
        vector<vector<int>> res(m, vector<int>(n));
        for (int i = 0; i < total; ++i) {
            int nextIdx = (i + k) % total;
            res[nextIdx / n][nextIdx % n] = grid[i / n][i % n];
        }
        
        return res;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna