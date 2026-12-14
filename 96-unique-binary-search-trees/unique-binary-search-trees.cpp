class Solution {
public:
    unordered_map<int,int> memo ;
    int numTrees(int n) {
        if ( n <= 0 ) return 1 ;
        if ( memo.count(n) ) return memo[n] ;
        int ans = 0 ;
        for ( int root = 1 ; root <= n ; root++ ) {
            int l = numTrees(root - 1) ;
            int r = numTrees(n - root) ;
            ans += l * r ;
        }
        return memo[n] = ans ;
    }
};