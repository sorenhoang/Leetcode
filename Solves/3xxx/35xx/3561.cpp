class Solution {
public:
    string resultingString(string s) {
        string st = "";

        for(auto c : s)
        {
            if(!st.empty())
            {
                char top = st.back();
                int diff = abs(top - c);

                if(diff == 1 || diff == 25)
                {
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(c);
        }

        return st;
    }
};
