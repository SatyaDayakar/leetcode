class Solution{
public:
    vector<int> searchRange(vector<int> &nums, int target) {
        int fo = -1 ;
        int low = 0 ;
        int high = nums.size()-1 ;
        while(low<=high)
        {
            int mid = low+(high-low)/2 ;
            if(nums[mid]==target)
            {
                fo = mid ;
                high = mid-1 ;

            }
            else if(nums[mid]>target)
            high = mid-1 ;
            else
            low = mid+1 ;
        }
        int lo = -1 ;
         low = 0 ;
         high = nums.size()-1 ;
        while(low<=high)
        {
            int mid = low+(high-low)/2 ;
            if(nums[mid]==target)
            {
                lo = mid ;
               low = mid+1 ;

            }
            else if(nums[mid]>target)
            high = mid-1 ;
            else
            low = mid+1 ;
        }
        return {fo,lo};
    }
};