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
    TreeNode* create(TreeNode* root,vector<int>& preorder, vector<int>& inorder,unordered_map<int,int> &inmap,int pre_start,int pre_end,int in_start,int in_end)
    {
        if(root != NULL)
        {
            int left_in_end = inmap[root->val] - 1;
            int left_pre_start = pre_start+1;
            int size = left_in_end - in_start + 1;
            int left_pre_end = left_pre_start + size - 1;
            TreeNode* leftNode;
            if(left_pre_start >= preorder.size() || left_pre_start > left_pre_end || in_start > left_in_end)
            {
                leftNode = NULL;
            }
            else
            {
                leftNode = new TreeNode(preorder[left_pre_start]);
            }
            root->left = leftNode;
            root->left = create(root->left,preorder,inorder,inmap,left_pre_start,left_pre_end,in_start,left_in_end);

            int right_in_end = in_end;
            int right_pre_start = left_pre_end + 1;
            int right_in_start = inmap[root->val] + 1;
            int right_pre_end = pre_end;
            TreeNode* rightNode = NULL;
            if(right_pre_start >= preorder.size() || right_pre_start > right_pre_end || right_in_start > right_in_end)
            {
                rightNode = NULL;
            }
            else
            {
                rightNode = new TreeNode(preorder[right_pre_start]);
            }
            root->right = rightNode;
            root->right = create(root->right,preorder,inorder,inmap,right_pre_start,right_pre_end,right_in_start,right_in_end);
        }
        return root;

    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {

        TreeNode* root = new TreeNode(preorder[0]);
        unordered_map<int,int> inmap;
        for(int i = 0;i<inorder.size();i++)
        {
            inmap[inorder[i]] = i;
        }
        root = create(root,preorder,inorder,inmap,0,preorder.size(),0,inorder.size());
        return root;
        
    }
};