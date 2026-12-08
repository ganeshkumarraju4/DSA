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
    void preorder(TreeNode* root,vector<int> &leaf){
        if(!root)return;
        if(!root->right && !root->left){
            leaf.push_back(root->val);
            return;
        }
        if(root->left)preorder(root->left,leaf);
        if(root->right)preorder(root->right,leaf);

    }
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int> leaf1,leaf2;
        preorder(root1,leaf1);
        preorder(root2,leaf2);
        int m = leaf1.size();
        if(m!=leaf2.size())return false;

        for(int i=0;i<m;i++){
            if(leaf1[i]!=leaf2[i])return false;
        }
        return true;
    }
};