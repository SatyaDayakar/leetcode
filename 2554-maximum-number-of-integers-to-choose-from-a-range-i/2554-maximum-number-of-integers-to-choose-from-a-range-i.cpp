class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {

        unordered_map<int,int> mp ;
        for(int x:banned)
        {
            mp[x]=1 ;
        }
        int sum = 0 ;
        int ans = 0 ;
        for(int i = 1 ; i<=n ;i++)
        {
           if(mp[i]!=1)
           {
            sum+=i ;
           if(sum>maxSum)
           break ;
           else
           ans++ ;

           }
           
           
        }
        return ans ;
        
    }
};