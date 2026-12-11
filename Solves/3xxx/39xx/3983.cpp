class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        vector<int> leftMost(n + 1, -1);
        int id = m-1;
        leftMost[n] = m;
        for(int i = n - 1; i >= 0; --i)
        {
            while(id >= 0 && s[i] != t[id])
            {
                id--;
            }
            leftMost[i] = id;
            id--;
        }

        if(leftMost[0] >= 0 || leftMost[1] > 0) return true;

        id = 0;
        for(int i = 0; i < n - 1; ++i)
        {
            while(id < m && s[i] != t[id])
            {
                id++;
            }

            if(id < m && leftMost[i+2] > id + 1)
            {
                return true;
            }
            id ++;
            
        }
        return false;
    }
};
