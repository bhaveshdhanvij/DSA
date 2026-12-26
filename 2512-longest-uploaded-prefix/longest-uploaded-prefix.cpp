class DSU {
public:
    vector<int> parent , size ;
    DSU() {}
    DSU ( int n ) {
        parent.resize(n + 1) ;
        size.resize(n + 1 , 1) ;
        for ( int i = 0 ; i <= n ; i++ ) {
            parent[i] = i ;
        }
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
        size[a] += size[b] ;
        parent[b] = a ;
    }
};
class LUPrefix {
    int n ;
    vector<bool> f ;
    DSU dsu ;
public:
    LUPrefix(int n) {
        this->n = n ;
        f.assign(n + 1, false) ;
        dsu = DSU(n) ;
    }
    void upload(int video) {
        f[video] = true ;
        if ( video - 1 >= 1 && f[video - 1] ) {
            dsu.unite(video , video - 1) ;
        }
        if ( video + 1 <= n && f[video + 1] ) {
            dsu.unite(video , video + 1) ;
        }
    }
    int longest() {
        if ( !f[1] ) return 0 ;
        return dsu.size[dsu.find(1)] ;    
    }
};

/**
 * Your LUPrefix object will be instantiated and called as such:
 * LUPrefix* obj = new LUPrefix(n);
 * obj->upload(video);
 * int param_2 = obj->longest();
 */