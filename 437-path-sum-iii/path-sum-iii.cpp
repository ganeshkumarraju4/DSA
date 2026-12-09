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
    void Sum(TreeNode* root,int targetSum,long long currSum,int &count,unordered_map<long long,int> &mp){
        if(!root)return;
        currSum += root->val;
       
        count += mp[currSum - targetSum];
        mp[currSum]++;

        Sum(root->left,targetSum,currSum,count,mp);
        Sum(root->right,targetSum,currSum,count,mp);

        mp[currSum]--;
        if(mp.count(currSum)==0)mp.erase(currSum);
    }
    int pathSum(TreeNode* root, int targetSum) {
        int count = 0;
        unordered_map<long long,int> mp;
        mp[0]=1;
        
        Sum(root,targetSum,0,count,mp);
        return count;
    }
};