class Solution {
public:
    TreeNode* first = NULL;
    TreeNode* second = NULL;
    TreeNode* prev = NULL;

    void findSwapped(TreeNode* root) {
        TreeNode* curr = root;

        while (curr != NULL) {
            if (curr->left == NULL) {
                if (prev != NULL && prev->val > curr->val) {
                    if (first == NULL)
                        first = prev;

                    second = curr;
                }

                prev = curr;
                curr = curr->right;
            }
            else {
                TreeNode* pred = curr->left;

                while (pred->right != NULL &&
                       pred->right != curr) {
                    pred = pred->right;
                }

                if (pred->right == NULL) {
                    pred->right = curr;
                    curr = curr->left;
                }
                else {
                    pred->right = NULL;

                    if (prev != NULL && prev->val > curr->val) {
                        if (first == NULL)
                            first = prev;

                        second = curr;
                    }

                    prev = curr;
                    curr = curr->right;
                }
            }
        }
    }

    void recoverTree(TreeNode* root) {
        first = NULL;
        second = NULL;
        prev = NULL;

        findSwapped(root);

        if (first != NULL && second != NULL) {
            swap(first->val, second->val);
        }
    }
};
