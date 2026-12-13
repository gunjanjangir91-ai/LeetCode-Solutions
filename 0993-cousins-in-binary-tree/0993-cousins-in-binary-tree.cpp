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
    int depth(TreeNode* root,int x)
    {
        if (root==NULL)
        {
            return -1;
        }
        if(root->val==x)
        {
            return 0;
        }
        int left = depth(root->left,x);
        if (left!=-1)
        {
            return left+1;
        }
        int right = depth(root->right,x);
        if (right!=-1)
        {
            return right+1;
        }
        return -1;
    }
    TreeNode* parent(TreeNode* root,int x)
    {
        if (root==NULL)
        {
            return NULL;
        }
        if(root->right&&root->right->val==x || root->left&&root->left->val==x)
        {
            return root;
        }
        TreeNode* left=parent(root->left,x);
        if(left!=NULL)
        {
            return left;
        }
        return parent(root->right,x);
    }
    bool isCousins(TreeNode* root, int x, int y) {
        if(root==NULL)
        {
            return false;
        }
        int depth_x = depth(root,x);
        int depth_y = depth(root,y);
        TreeNode* parent_x = parent(root,x);
        TreeNode* parent_y = parent(root,y);
        if (depth_x==depth_y && parent_x!=parent_y)
        {
            return true;
        }
        return false;
    }
};