class Solution {
public:
    long long minimalKSum(vector<int>& nums, int k) {

        sort(nums.begin(), nums.end());

        long long ans = 0;
        long long j = 0;

        for(int i = 0; i < nums.size() && k > 0; i++)
        {
            if(nums[i] <= j)
                continue;

            long long n = nums[i] - j - 1;

            if(n > 0)
            {
                long long first = j + 1;
                long long take = min((long long)k, n);
                long long last = first + take - 1;

                ans += take * (first + last) / 2;

                k -= take;
            }

            j = nums[i];
        }

        if(k > 0)
        {
            long long first = j + 1;
            long long last = j + k;

            ans += (long long)k * (first + last) / 2;
        }

        return ans;
    }
};