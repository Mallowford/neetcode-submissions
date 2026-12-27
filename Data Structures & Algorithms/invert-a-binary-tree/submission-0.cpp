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
    private:
        TreeNode* invertHelper(TreeNode* curr) {
            if (!curr) {
                return nullptr;
            };

            curr->left = invertHelper(curr->left);
            curr->right = invertHelper(curr->right);

            TreeNode* temp = curr->left;
            curr->left = curr->right;
            curr->right = temp;
            
            return curr;
        };
public:
    TreeNode* invertTree(TreeNode* root) {
        root = invertHelper(root);
        return root;
    };
};
