class Solution {
public:
    bool isMirror(TreeNode* left, TreeNode* right) {

        // Both nodes are empty
        if (left == NULL && right == NULL)
            return true;

        // Only one node is empty
        if (left == NULL || right == NULL)
            return false;

        // Values must be equal
        if (left->val != right->val)
            return false;

        // Compare opposite sides
        return isMirror(left->left, right->right) &&
               isMirror(left->right, right->left);
    }

    bool isSymmetric(TreeNode* root) {
        return isMirror(root->left, root->right);
    }
};
