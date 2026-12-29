/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    void populate(TreeNode* root, unordered_map<TreeNode*,TreeNode*> &inp)
    {
        if(root != NULL)
        {
            if(root->left != NULL)
            {
                inp[root->left] = root;
                populate(root->left,inp);
            }
            if(root->right != NULL)
            {
                inp[root->right] = root;
                populate(root->right,inp);
            }
        }
    }
    void find(TreeNode* root, int k,vector<int> &out,const unordered_map<TreeNode*,TreeNode*> &inp,int prev)
    {
        if (root == nullptr || k < 0) return;
        if(k == 0)
        {
            out.push_back(root->val);
        }
        if(root != NULL)
        {
            if(root->left != NULL && root->left->val != prev)
            {
                find(root->left,k-1,out,inp,root->val);
            }
            if(root->right != NULL && root->right->val != prev)
            {
                find(root->right,k-1,out,inp,root->val);
            }
            auto it = inp.find(root);
            if(it != inp.end() && it->second != nullptr && it->second->val != prev)
            {
                find(it->second,k-1,out,inp,root->val);
            }
        }
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode*,TreeNode*> inp;
        inp[root] = NULL;
        populate(root,inp);
        vector<int> out;
        find(target,k,out,inp,-1);
        return out;

        
    }
};