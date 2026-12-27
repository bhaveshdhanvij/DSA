class DSU {
public:
    vector<int> parent , size ;
    DSU ( int n ) {
        parent.resize(n + 1) ;
        size.resize(n + 1 , 1) ;
        for ( int i = 0 ; i <= n ; i++ ) parent[i] = i ;
    }
    int find(int x) {
        if ( parent[x] == x ) return x ;
        return parent[x] = find(parent[x]) ;
    }
    void unite(int a , int b) {
        a = find(a) ;
        b = find(b) ;
        if ( a == b ) return ;
        if ( size[a] < size[b] ) swap(a , b) ;
        parent[b] = a ;
        size[a] += size[b] ;
    }
};
class Solution {
public:
    vector<int> processQueries(int c, vector<vector<int>>& connections, vector<vector<int>>& queries) {
        DSU dsu(c) ;
        vector<int> ans ;
        vector<bool> active(c + 1 , true) ;
        for ( auto v : connections ) {
            dsu.unite(v[0] , v[1]) ;
        }
        unordered_map<int,set<int>> mp ;
        for (int i = 1 ; i <= c ; i++) {
            int tr = dsu.find(i) ;
            mp[tr].insert(i) ;
        }
        for ( auto v : queries ) {
            int type = v[0] ;
            int id = v[1] ;
            int root = dsu.find(id) ;
            if ( type == 2 ) {
                active[id] = false ;
                mp[root].erase(id) ;
            }else {
                if ( active[id] ) ans.push_back(id) ;
                else {
                    if ( mp[root].empty() ) ans.push_back(-1) ;
                    else ans.push_back(*mp[root].begin()) ;
                }
            }
        }
        return ans ;
    }
};