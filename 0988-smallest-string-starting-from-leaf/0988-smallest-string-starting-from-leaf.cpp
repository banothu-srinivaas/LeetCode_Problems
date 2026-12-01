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
string dfs(TreeNode *root,string curr){
    if(!root) return "";
    curr+=('a'+root->val);
    if(!root->left && !root->right){
        reverse(curr.begin(),curr.end());
        return curr;
    }
    string left=dfs(root->left,curr);
    string right=dfs(root->right,curr);

    //These two conditions handle the situation where a node has only one child.
    if(left=="") return right;
    if(right=="") return left;
    return min(left,right);
}
    string smallestFromLeaf(TreeNode* root) {
       return dfs(root,""); 
    }
};