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
    void paths(TreeNode* root,string curr,vector<string> &out)
    {
        if(root != NULL)
        {
            if(root->left == NULL && root->right == NULL)
            {
                out.push_back(curr);
            }
            if(root->left != NULL)
            {
                string temp = curr;
                curr += "->";
                curr += to_string(root->left->val);
                paths(root->left,curr,out);
                curr = temp;
            }
            if(root->right != NULL)
            {
                curr += "->";
                curr += to_string(root->right->val);
                paths(root->right,curr,out);
            }
        }
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        string curr = to_string(root->val);
        vector<string> out;
        paths(root,curr,out);
        return out;
        
    }
};