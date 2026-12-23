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
    TreeNode* create(TreeNode* root,vector<int>& postorder, vector<int>& inorder,unordered_map<int,int> &inmap,int post_start,int post_end,int in_start,int in_end)
    {
        if(root != NULL)
        {
            int left_in_end = inmap[root->val] - 1;
            int left_post_start = post_start;
            int size = left_in_end - in_start + 1;
            int left_post_end = left_post_start + size - 1;
            TreeNode* leftNode;
            if(left_post_start >= postorder.size() || left_post_start > left_post_end || in_start > left_in_end)
            {
                leftNode = NULL;
            }
            else
            {
                leftNode = new TreeNode(postorder[left_post_end]);
            }
            root->left = leftNode;
            root->left = create(root->left,postorder,inorder,inmap,left_post_start,left_post_end,in_start,left_in_end);

            int right_in_end = in_end;
            int right_post_start = left_post_end + 1;
            int right_in_start = inmap[root->val] + 1;
            int right_post_end = post_end - 1;
            TreeNode* rightNode = NULL;
            if(right_post_start >= postorder.size() || right_post_start > right_post_end || right_in_start > right_in_end)
            {
                rightNode = NULL;
            }
            else
            {
                rightNode = new TreeNode(postorder[right_post_end]);
            }
            root->right = rightNode;
            root->right = create(root->right,postorder,inorder,inmap,right_post_start,right_post_end,right_in_start,right_in_end);
        }
        return root;

    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n = postorder.size();
        TreeNode* root = new TreeNode(postorder[n-1]);
        unordered_map<int,int> inmap;
        for(int i = 0;i<inorder.size();i++)
        {
            inmap[inorder[i]] = i;
        }
        root = create(root,postorder,inorder,inmap,0,postorder.size()-1,0,inorder.size()-1);
        return root;
        
    }
};