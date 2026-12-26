class Solution {
public:
    vector<int> closestPrimes(int left, int right) {
        // Sieve of Erotosthenes 
        vector<bool> p(right + 1 , true) ;
        p[0] = p[1] = false ;
        for ( int i = 2 ; i * i <= right ; i++ ) {
            if ( p[i] ) {
                for ( int j = i * i ; j <= right ; j += i ) {
                    p[j] = false ;
                }
            }
        }
        vector<int> temp ;
        for ( int i = left ; i <= right ; i++ ) {
            if ( p[i] ) temp.push_back(i) ;
        }
        if ( temp.size() < 2 ) return {-1 , -1} ;
        int minn = temp[1] - temp[0] ;
        int a = temp[0] , b = temp[1] ;
        for ( int i = 2 ; i < temp.size() ; i++ ) {
            if ( temp[i] - temp[i - 1] < minn ) {
                minn = temp[i] - temp[i - 1] ;
                a = temp[i - 1] ;
                b = temp[i] ;
            }
        }
        return {a , b} ;
    }
};