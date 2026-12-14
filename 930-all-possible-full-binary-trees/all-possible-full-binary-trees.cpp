/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    unordered_map<int,vector<TreeNode*>> dp ;
    vector<TreeNode*> allPossibleFBT(int n) {
        if ( n % 2 == 0 ) return {} ;
        if ( n == 1 ) return {new TreeNode(0)} ;
        if ( dp.count(n) ) return dp[n] ;
        vector<TreeNode*> ans ;
        for ( int l = 1 ; l < n ; l += 2 ) {
            int r = n - 1 - l ;
            vector<TreeNode*> lefttree = allPossibleFBT(l) ;
            vector<TreeNode*> righttree = allPossibleFBT(r) ;
            for ( TreeNode* left : lefttree ) {
                for ( TreeNode* right : righttree ) {
                    TreeNode* root = new TreeNode(0) ;
                    root->left = left ;
                    root->right = right ;

                    ans.push_back(root) ;
                }
            }
        } 
        return dp[n] = ans ;
    }
};