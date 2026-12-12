class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size() ;
        for ( auto &x : nums ) x = abs(x) ;
        sort(nums.begin() , nums.end()) ;
        long long a = nums[n - 1] ;
        long long b = nums[n - 2] ;
        return (long long)(a * b * 100000) ;
    }
};