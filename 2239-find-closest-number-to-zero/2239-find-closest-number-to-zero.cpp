class Solution {
public:
    int findClosestNumber(vector<int>& nums) {
        int pmin = INT_MAX;
        int nmax = INT_MIN;

        for(int i = 0; i < nums.size(); i++)
        {
            if(nums[i] == 0)
                return 0;

            else if(nums[i] > 0 && nums[i] < pmin)
                pmin = nums[i];

            else if(nums[i] < 0 && nums[i] > nmax)
                nmax = nums[i];
        }

        if(nmax == INT_MIN)
            return pmin;

        if(pmin == INT_MAX)
            return nmax;

        if(abs((long long)nmax) < pmin)
            return nmax;

        return pmin;
    }
};