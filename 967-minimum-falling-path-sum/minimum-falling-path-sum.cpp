class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& a) {
        int n = a.size() ;
        vector<int> dp = a[n - 1] ;
        for ( int i = n - 2 ; i >= 0 ; i-- ) {
            vector<int> curr(n) ;
            for ( int j = 0 ; j < n ; j++ ) {
                int minn = dp[j] ;
                if ( j - 1 >= 0 ) minn = min ( minn , dp[j - 1] ) ;
                if ( j + 1 < n ) minn = min ( minn , dp[j + 1] ) ;
                curr[j] = a[i][j] + minn ;
            }
            dp = curr ;
        }
        return *min_element(dp.begin() , dp.end()) ;
    }
};