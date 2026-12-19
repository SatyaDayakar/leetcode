class Solution {
public:
    vector<long long> mergeAdjacent(vector<int>& nums) {

        stack<long long> st;

        for(int i = 0; i < nums.size(); i++)
        {
            if(st.empty() || nums[i] != st.top())
                st.push(nums[i]);
            else
            {
                long long x = st.top() + nums[i];
                st.pop();

                while(!st.empty() && st.top() == x)
                {
                    x += st.top();
                    st.pop();
                }

                st.push(x);
            }
        }

        vector<long long> ans;

        while(!st.empty())
        {
            ans.push_back(st.top());
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};