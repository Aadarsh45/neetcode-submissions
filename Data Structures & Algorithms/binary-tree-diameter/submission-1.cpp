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
      int  help(TreeNode* root){
        if(root == nullptr){
           return 0;
        }
        return max(help(root->left),help(root->right))+1;

    }
    int help2(TreeNode* root){
        if(root == nullptr) return 0;
        int a = help(root->left)+help(root->right)+1;
        int rgt = help2(root->right);
        int left = help2(root->left);

        return max(a,max(left,rgt));
    }
    int diameterOfBinaryTree(TreeNode* root) {
        return help2(root)-1;
        
    }
};
