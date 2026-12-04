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
    void helper(TreeNode* root, int& ans,int num){
        int next=num*10+root->val;
        if(!root->right && !root->left){
            ans+=next;
            return;
        }
        if(root->left)
            helper(root->left,ans,next);
        if(root->right)
            helper(root->right,ans,next);
        next/=10;
        // next-=root->val;

    }
    int sumNumbers(TreeNode* root) {
        int ans=0;
        if(root==NULL) return 0;
        helper(root,ans,0);
        return ans;
        
    }
};