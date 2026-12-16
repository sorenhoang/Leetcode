class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int ans = 0;

        int n = nums.size();
        vector<int> lastX(n, 0);

        for (int i = n - 1; i >= 0; --i) {
            if (i == n - 1 || nums[i] > nums[i + 1])
                lastX[i] = 1;
            else
                lastX[i] = lastX[i + 1] + 1;
            
            if(i) ans = max(ans, lastX[i] + 1);
        }

        int cur = 0;
        for (int i = 0; i < n; ++i) {
            if (i == 0 || nums[i] < nums[i - 1])
                cur = 1;
            else
                cur++;

            ans = max(ans, cur);

            if (i < n - 1) {
                ans = max(ans, cur + 1);
            }
            if (i < n - 2 && nums[i] <= nums[i + 2]) {
                ans = max(ans, cur + 1 + lastX[i + 2]);
            }
        }

        return ans;
    }
};
