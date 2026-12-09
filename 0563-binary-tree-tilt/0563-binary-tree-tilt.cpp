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
int total_tilt = 0;
    int sum(TreeNode* root)
    {
        if (root==NULL)
        {
            return 0;
        }
        int left_sum = sum(root->left);
        int right_sum = sum(root->right);
        total_tilt+=abs(left_sum-right_sum);
        return root->val+left_sum+right_sum;
    }
    int findTilt(TreeNode* root) {
        sum(root);
        return total_tilt;
    }
};