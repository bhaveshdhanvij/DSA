class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& a) {
        vector<bool> f(101 , false) ;
        for ( int x : a ) {
            f[x] = !f[x] ;
        }
        vector<int> ans ;
        for ( int i = 1 ; i <= 100 ; i++ ) {
            if ( f[i] ) ans.push_back(i) ;
        }
        return ans ;
    }
};