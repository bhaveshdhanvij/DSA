class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string> a ;
        unordered_map<string,int> umap ;
        for ( string s : arr ) umap[s]++ ;
        for ( string s : arr ) {
            if ( umap[s] == 1 ) a.push_back(s) ;
        }
        if ( k > a.size() ) return "" ;
        return a[k - 1] ;
    }
};