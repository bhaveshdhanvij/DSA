class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& a) {
        int n = a.size() ;
        if ( n == 1 ) return a[0][0] ;
        vector<int> dp = a[0] ;
        for ( int i = 1 ; i < n ; i++ ) {
            int min1 = INT_MAX , min2 = INT_MAX ;
            int min1idx = -1 ;
            for ( int j = 0 ; j < n ; j++ ) {
                if ( dp[j] < min1 ) {
                    min2 = min1 ;
                    min1 = dp[j] ;
                    min1idx = j ;
                }else if ( dp[j] < min2 ) {
                    min2 = dp[j] ;
                }
            }
            vector<int> next(n) ;
            for ( int j = 0 ; j < n ; j++ ) {
                int prev = (j == min1idx) ? min2 : min1 ;
                next[j] = prev + a[i][j] ;
            }
            dp = next ;
        }
        return *min_element(dp.begin() , dp.end()) ;
    }
};