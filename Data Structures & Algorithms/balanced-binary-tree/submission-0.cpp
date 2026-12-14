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
    int heights(TreeNode* root){
        if(root == NULL){
            return 0;
        }
        int lh = heights(root->left);
        int rh = heights(root->right);

        return max(lh, rh) +1;
    }
    bool isBalanced(TreeNode* root) {
        if(root == NULL){
            return true;
        }
        int lh = heights(root->left);
        int rh = heights(root->right);
        if(abs(rh-lh) > 1){
            return false;
        }
        return isBalanced(root->right) && isBalanced(root->left);
    }
};
