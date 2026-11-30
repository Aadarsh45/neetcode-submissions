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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> res;
        if(root == nullptr){
            return {};
        }
        

        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            int n = q.size();
            int node;
            for(int i = 0;i<n;i++){
                TreeNode *it = q.front();
                //  cout<<it->val<<endl;
                q.pop();
                
                if(i == n-1){
                    cout<<it->val<<endl;
                    res.push_back(it->val);
                }
                if(it->left)   q.push(it->left);
                
                if(it->right)  q.push(it->right);
            }
           

        }
        return res;
        
    }
};
