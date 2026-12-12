class Solution {
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int last = days.back() ;
        unordered_set<int> uset(days.begin() , days.end()) ;
        vector<int> dp(last + 1 , 0) ;
        for ( int d = 1 ; d <= last ; d++ ) {
            if ( !uset.count(d) ) {
                dp[d] = dp[d - 1] ;
                continue ;
            }
            int x = dp[max(0 , d - 1)] + costs[0] ;
            int y = dp[max(0 , d - 7)] + costs[1] ;
            int z = dp[max(0 , d - 30)] + costs[2] ;
            
            dp[d] = min ({x , y , z}) ;
        }
        return dp[last] ;
    }
};