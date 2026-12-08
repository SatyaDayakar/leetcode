class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int ans = INT_MAX;
        int sum = 0;

        for(int r = 0, l = 0; r < nums.size(); r++)
        {
            sum += nums[r];

            while(sum >= target)
            {
                int size = r-l+1;
                ans = min(ans, size);

                sum -= nums[l];
                l++;
            }
        }

        if(ans == INT_MAX)
            return 0;

        return ans;
    }
};