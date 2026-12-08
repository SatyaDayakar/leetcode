
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n = nums.size();
        long long asum = 0;
        long long bsum = 0;
        int minavgdiff = INT_MAX;
        int ans = 0;

        for(int i = 0; i < n; i++)
        {
            bsum += nums[i];
        }

        for(int i = 0; i < n; i++)
        {
            asum += nums[i];
            bsum -= nums[i];

            int aavg = asum / (i + 1);
            int bavg = 0;

            if(i != n-1)
                bavg = bsum / (n-i-1);

            long long avgdiff = abs(aavg - bavg);

            if(avgdiff < minavgdiff)
            {
                minavgdiff = avgdiff;
                ans = i;
            }
        }

        return ans;
    }
};
