class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        map<int, int> mp;

        for(int x : nums)
            mp[x] = 1;

        for(int x : nums)
        {
            if(mp[x] == 1)
            {
                int rev = 0, t = x;

                while(t > 0)
                {
                    rev = rev * 10 + t % 10;
                    t /= 10;
                }

                if(mp[rev] == 0)
                    return x;

                mp[rev] = -1;
            }
        }

        return -1;
    }
};