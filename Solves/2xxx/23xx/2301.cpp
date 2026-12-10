using P = pair<char, char>;
class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        set<P> countSet;

        int m = sub.size();
        int n = s.size();
        for (auto x : mappings)
            countSet.insert({x[0], x[1]});
        for (int i = 0; i + m <= n; i++) {
            string who = s.substr(i, m);
            bool ok = true;
            for (int j = 0; j < m; j++) {
                if (who[j] != sub[j]) {
                    if (!countSet.count({sub[j], who[j]})) {
                        ok = false;
                        break;
                    }
                }
            }
            if (ok)
                return true;
        }
        return false;
    }
};
