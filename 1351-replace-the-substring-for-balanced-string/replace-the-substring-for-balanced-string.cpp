class Solution {
public:
    int balancedString(string s) {
        int n = s.length() ;
        int t = n / 4 ;
        unordered_map<char,int> mp ;
        for ( char c : s ) mp[c]++ ;
        if ( mp['Q'] == t && mp['W'] == t && mp['E'] == t && mp['R'] == t ) return 0 ;
        int minn = n ;
        int l = 0 ;
        for ( int r = 0 ; r < n ; r++ ) {
            mp[s[r]]-- ;
            while ( l <= r && mp['Q'] <= t && mp['W'] <= t && mp['E'] <= t && mp['R'] <= t ) {
                minn = min ( minn , r - l + 1 ) ;
                mp[s[l]]++ ;
                l++ ;
            }
        }
        return minn ;
    }
};