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
long long second_min = LLONG_MAX;
void inorder(TreeNode* root,int mini)
{
    if (root==NULL)
    {
        return;
    }
    inorder(root->left,mini);
    if (root->val>mini)
    {
        second_min = min(second_min,(long long)root->val);
    }
    inorder(root->right,mini);
}
    int findSecondMinimumValue(TreeNode* root) {
        if (root==NULL)
        {
            return -1;
        }
        int mini = root->val;
        inorder(root,mini);
        if (second_min == LLONG_MAX)
        {
            return -1;
        }
        return (int)second_min;
    }
};