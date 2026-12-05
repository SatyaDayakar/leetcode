
class Solution {
public:
    string resultingString(string s) {

        string st = "";

        for(int i = 0; i < s.size(); i++)
        {
            if(st.size() > 0)
            {
                if(abs(st.back() - s[i]) == 1 || abs(st.back() - s[i]) == 25)
                {
                    st.pop_back();
                    continue;
                }
            }

            st.push_back(s[i]);
        }

        return st;
    }
};
