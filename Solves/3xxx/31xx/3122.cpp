class Solution {
public:
    int minimumOperations(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> count(m, vector<int>(10));
        vector<vector<int>> dp(2, vector<int>(10));

        for (auto row : grid) {
            for (int i = 0; i < m; ++i) {
                count[i][row[i]]++;
            }
        }
        int ans = INT_MAX;
        int id = 0;
        for (int i = 0; i < m; ++i) {
            for (int num = 0; num <= 9; ++num) {
                dp[id][num] = INT_MAX;
                int needed = n - count[i][num];
                for (int prev = 0; prev <= 9; ++prev) {
                    if (num != prev) {
                        dp[id][num] =
                            min(dp[id][num], dp[id ^ 1][prev] + needed);
                    }
                }

                if (i == m - 1) {
                    ans = min(ans, dp[id][num]);
                }
            }
            id ^= 1;
        }

        return ans;
    }
};
