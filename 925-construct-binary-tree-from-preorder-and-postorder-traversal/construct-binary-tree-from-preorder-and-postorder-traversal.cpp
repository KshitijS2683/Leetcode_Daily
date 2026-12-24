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
    TreeNode* create(TreeNode* root,vector<int>& preorder, vector<int>& postorder,unordered_map<int,int> &postmap,int pre_start,int pre_end,int post_start,int post_end)
    {
        if(root == NULL || pre_start == pre_end)
        {
            return root;
        }
        if(root != NULL)
        {
            int left_post_start = post_start;
            int left_pre_start = pre_start+1;
            int left_post_end;
            int size = 0;
            if(left_pre_start < preorder.size())
            {
                left_post_end = postmap[preorder[left_pre_start]];
                size = left_post_end - left_post_start + 1;
            }
            else
            {
                left_post_end = -1;
            }
            int left_pre_end = left_pre_start + size - 1;
            TreeNode* leftNode;
            if(left_pre_start >= preorder.size() || left_pre_start > left_pre_end || left_post_start > left_post_end)
            {
                leftNode = NULL;
            }
            else
            {
                leftNode = new TreeNode(preorder[left_pre_start]);
            }
            root->left = leftNode;
            root->left = create(root->left,preorder,postorder,postmap,left_pre_start,left_pre_end,left_post_start,left_post_end);

            int right_post_end = post_end - 1;
            int right_pre_start = left_pre_end + 1;
            int right_post_start = left_post_end + 1;
            int right_pre_end = pre_end;
            TreeNode* rightNode = NULL;
            if(right_pre_start >= preorder.size() || right_pre_start > right_pre_end || right_post_start > right_post_end)
            {
                rightNode = NULL;
            }
            else
            {
                rightNode = new TreeNode(preorder[right_pre_start]);
            }
            root->right = rightNode;
            root->right = create(root->right,preorder,postorder,postmap,right_pre_start,right_pre_end,right_post_start,right_post_end);
        }
        return root;

    }
    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        TreeNode* root = new TreeNode(preorder[0]);
        unordered_map<int,int> postmap;
        for(int i = 0;i<postorder.size();i++)
        {
            postmap[postorder[i]] = i;
        }
        root = create(root,preorder,postorder,postmap,0,preorder.size()-1,0,postorder.size()-1);
        return root;
        
    }
};