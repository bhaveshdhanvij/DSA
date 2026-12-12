class Solution {
public:
    int maxSumAfterPartitioning(vector<int>& a, int k) {
        int n = a.size() ;
        vector<int> dp(n + 1, 0) ;
        for ( int i = 1 ; i <= n ; i++ ) {
            int currmax = 0 ;
            for ( int len = 1 ; len <= min (k , i) ; len++ ) {
                currmax = max ( currmax , a[i - len] ) ;
                dp[i] = max ( dp[i] , dp[i - len] + currmax * len) ;
            }
        }
        return dp[n] ;
    }
};