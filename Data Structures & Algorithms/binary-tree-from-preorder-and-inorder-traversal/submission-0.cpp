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
    unordered_map<int, int> indices;

    TreeNode* help(vector<int>& preorder, vector<int>& inorder, int prest, int preend, int inst, int inend) {
        if (prest > preend || inst > inend) return nullptr;
        
        TreeNode* node = new TreeNode(preorder[prest]);
        int inIndex = indices[preorder[prest]];
        int leftTreeSize = inIndex - inst;

        node->left = help(preorder, inorder, prest + 1, prest + leftTreeSize, inst, inIndex - 1);
        node->right = help(preorder, inorder, prest + leftTreeSize + 1, preend, inIndex + 1, inend);

        return node;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for (int i = 0; i < inorder.size(); ++i) {
            indices[inorder[i]] = i;
        }

        return help(preorder, inorder, 0, preorder.size() - 1, 0, inorder.size() - 1);
    }
};

