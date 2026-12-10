class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> final;

        for(int i = operations.size()-1; i >= 0; i--)
        {
            int old = operations[i][0];
            int neww = operations[i][1];

            final[old] = final.count(neww) ? final[neww] : neww;
        }

        for(int i = 0; i < nums.size(); i++)
        {
            if(final.count(nums[i]))
                nums[i] = final[nums[i]];
        }

        return nums;
    }
};