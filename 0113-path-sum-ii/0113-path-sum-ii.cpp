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
void dfs(TreeNode* root,int targetSum,vector<int> &temp,vector<vector<int>> &ans){
      if(!root) return;
      temp.push_back(root->val);
      if(!root->left && !root->right && targetSum==root->val){
        ans.push_back(temp);
      }
        targetSum-=root->val;
        dfs(root->left,targetSum,temp,ans);
        dfs(root->right,targetSum,temp,ans);
        temp.pop_back();
}
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
     vector<vector<int>> ans;
     vector<int> temp;
       dfs(root,targetSum,temp,ans);
       return ans;   
    }
};