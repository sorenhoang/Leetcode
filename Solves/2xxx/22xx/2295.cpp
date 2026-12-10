class Solution {
private:
    
public:

    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int max_val = 1e6;

        vector<int> p (max_val+1);
        for(int i = 0; i <= max_val; ++i)
            p[i] = i;
        
        for(int i = operations.size() - 1; i >= 0; --i)
        {
            int u = operations[i][0];
            int v = operations[i][1];

            p[u] = p[v];
        }

        for(int i = 0; i < nums.size(); ++i)
        {
            nums[i] = p[nums[i]];
        }

        return nums;
    }
};
