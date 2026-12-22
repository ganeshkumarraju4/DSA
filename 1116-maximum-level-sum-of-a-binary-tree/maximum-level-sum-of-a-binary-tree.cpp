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
    int maxLevelSum(TreeNode* root) {
        queue<TreeNode* >q;
        q.push(root);

        
        long long maxSum = root->val;
        int ans = 1;
        int currLevel = 1;

        while(!q.empty()){
            int n = q.size();
            long long currSum = 0;
            for(int i=0;i<n;i++){
                TreeNode* node = q.front();
                q.pop();
                currSum += node->val;
                if(node->left){
                    q.push(node->left);
                }
                if(node->right){
                    q.push(node->right);
                }
            }
            if(currSum > maxSum){
                ans = currLevel;
                maxSum = currSum;
            }
            currLevel++;
        }
        return ans;
    }
};