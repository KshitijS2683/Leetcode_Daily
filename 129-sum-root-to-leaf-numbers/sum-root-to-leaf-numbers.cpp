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
    void paths(TreeNode* root,int curr,int &ans)
    {
        if(root != NULL)
        {
            curr = curr*10 + root->val;
            if(root->left == NULL && root->right == NULL)
            {
                ans += curr;
            }
            if(root->left != NULL)
            {
                paths(root->left,curr,ans);
            }
            if(root->right != NULL)
            {
                paths(root->right,curr,ans);
            }
        }

    }
    int sumNumbers(TreeNode* root) {
        int curr = 0;
        int ans = 0;
        paths(root,curr,ans);
        return ans;
        
    }
};