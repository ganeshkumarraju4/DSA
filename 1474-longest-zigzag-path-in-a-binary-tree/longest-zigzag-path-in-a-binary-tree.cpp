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
    void Count(TreeNode* root,int &ans,int count,int dir){
        ans=max(ans,count-1);
        if(root==NULL){
            return;
        }

        if(dir==0){
            Count(root->right,ans,count+1,1);
            Count(root->left,ans,1,0);
        }
        else {
            Count(root->left,ans,count+1,0);
            Count(root->right,ans,1,1);
        }

       return;

    }
    int longestZigZag(TreeNode* root) {

        int ans = 0;
        Count(root->left,ans,1,0);
        Count(root->right,ans,1,1);
        return ans;
    }
};