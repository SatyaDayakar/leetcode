class Solution {
public:
    int findClosestNumber(vector<int>& nums) {
        int r = nums[0];
        for (int i = 1; i < nums.size(); i++) {
            if (abs(nums[i]) < abs(r)) {
                r = nums[i];
            }  else if (abs(nums[i]) == abs(r)) {
                r = max(nums[i], r);
            }
        }
        return r;
    }
};