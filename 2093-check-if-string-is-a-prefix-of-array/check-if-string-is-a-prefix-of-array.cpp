class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size() ;
        string t = "" ;
        for ( string temp : words ) {
            t += temp ;
            if ( t == s ) return true ;
            if ( t.size() > n ) break ;
        }
        return false ;
    }
};