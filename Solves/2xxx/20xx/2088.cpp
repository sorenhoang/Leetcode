class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        if (n < 2 || m < 2) {
            return 0;
        }

        int ans = 0;

        vector<vector<int>> dp(2, vector<int>(m, 0));
        int id = 0;
        for (int i = 0; i < n; ++i) {
            int cur = 0;
            for (int j = 0; j < m; ++j) {
                if (grid[i][j] == 1)
                    cur++;
                else
                    cur = 0;

                int tmp = cur - (cur % 2 == 0);

                if (i && j) {
                    tmp = min(tmp, dp[id ^ 1][j - 1] + 2);
                }

                tmp = min(tmp, i * 2 + 1);

                dp[id][j] = tmp;
                ans += (tmp ? tmp / 2 : 0);
            }
            id ^= 1;
        }

        for (int i = 0; i < n; ++i) {
            int cur = 0;
            for (int j = 0; j < m; ++j) {
                if (grid[n - i - 1][j] == 1)
                    cur++;
                else
                    cur = 0;

                int tmp = cur - (cur % 2 == 0);

                if (i && j) {
                    tmp = min(tmp, dp[id ^ 1][j - 1] + 2);
                }

                tmp = min(tmp, i * 2 + 1);

                dp[id][j] = tmp;
                ans += (tmp ? tmp / 2 : 0);
            }
            id ^= 1;
        }

        return ans;
    }
};
