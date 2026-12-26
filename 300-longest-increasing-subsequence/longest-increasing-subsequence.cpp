class Solution {
public:
    int solve(int i , int previdx , vector<int>& nums , vector<vector<int>>& dp) {
        if ( i == nums.size() ) return 0 ;
        if ( dp[i][previdx + 1] != -1 ) {
            return dp[i][previdx + 1] ;
        }
        int skip = solve(i + 1 , previdx , nums , dp) ;
        int take = 0 ;
        if ( previdx == -1 || nums[i] > nums[previdx] ) {
            take = 1 + solve(i + 1 , i , nums , dp) ;
        }
        return dp[i][previdx + 1] = max(take , skip) ;
    }
    int lengthOfLIS(vector<int>& nums) {
        // dp[i][previdx] => the maximum subs length we can obtain from index i , given that previously selected index is previdx  
        int n = nums.size() ;
        vector<vector<int>> dp(n , vector<int>(n + 1 , -1)) ;
        return solve(0 , -1 , nums , dp) ;
    }
};