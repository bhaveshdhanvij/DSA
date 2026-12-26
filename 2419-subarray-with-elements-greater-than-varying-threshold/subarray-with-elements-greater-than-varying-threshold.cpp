class DSU {
public:
    vector<int> parent , size ;
    DSU (int n) {
        parent.resize(n) ;
        size.resize(n , 1) ;
        for ( int i = 0 ; i < n ; i++ ) parent[i] = i ;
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
    int validSubarraySize(vector<int>& nums, int threshold) {
        int n = nums.size() ;
        DSU dsu(n) ;
        vector<int> indices(n) ;
        for ( int i = 0 ; i < n ; i++ ) indices[i] = i ;
        sort(indices.begin() , indices.end() , [&](int a , int b) {
            return nums[a] > nums[b] ;
        });
        vector<bool> active(n , false) ;
        for ( int idx : indices ) {
            active[idx] = true ;
            if ( idx > 0 && active[idx - 1] ) {
                dsu.unite(idx , idx - 1) ;
            }
            if ( idx + 1 < n && active[idx + 1] ) {
                dsu.unite(idx , idx + 1) ;
            }
            int len = dsu.size[dsu.find(idx)] ;
            if ( 1LL * nums[idx] * len > threshold ) return len ;
        }
        return -1 ;
    }
};