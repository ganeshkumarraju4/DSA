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

        queue<pair<int,TreeNode*>>q;
        q.push({1,root});
        long long maxSum = root->val;
        long long currSum = 0;
        int level = 1;
        int prevLevel = 1;

        while(!q.empty()){
            TreeNode* node = q.front().second;
            int currLevel = q.front().first;
            q.pop();

            if(prevLevel != currLevel){
                
                if(currSum > maxSum){
                    maxSum = currSum;
                    level = prevLevel;
                }
                prevLevel = currLevel;
                currSum = node->val;
            }
            else currSum += node->val;

            if(node->left){
                q.push({currLevel+1,node->left});
            }
            if(node->right){
                q.push({currLevel+1,node->right});
            }
        }
        if(currSum > maxSum)return prevLevel;

        return level;
    }
};