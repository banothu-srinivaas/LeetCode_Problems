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
int dfs(TreeNode* root,int curNum){
    if(!root) return 0;
    curNum=(curNum*10)+root->val;
       
       // If leaf node, return the number formed
        if (!root->left && !root->right) {
            return curNum;
        }
        
    return dfs(root->left,curNum)+dfs(root->right,curNum);

}
    int sumNumbers(TreeNode* root) {
        return dfs(root,0);
    }
};


// While performing DFS, we maintain a variable called currNum.
// It represents the number formed by the path from the root to our current node.
// Whenever we visit a new node, we append its digit to the existing number.
// How do we append a digit mathematically?

// currNum = currNum * 10 + node->val

// For example:
// Current node	Calculation	Number
// 1	0 × 10 + 1	1
// 2	1 × 10 + 2	12
// 4	12 × 10 + 4	124

// When we reach a leaf, we add currNum to our answer.