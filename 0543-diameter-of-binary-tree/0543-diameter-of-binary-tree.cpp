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
int diameter=0;
    int height(TreeNode* root) {
        if (root==NULL)
        {
            return 0;
        }
        int left_max = height(root->left);
        int right_max = height(root->right);
        diameter = max(diameter,left_max + right_max);
        return 1+max(left_max,right_max);
    }
    int diameterOfBinaryTree(TreeNode* root)
    {
        height(root);
        return diameter;
    }
};