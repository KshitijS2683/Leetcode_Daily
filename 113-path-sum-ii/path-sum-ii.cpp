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
    void paths(TreeNode* root, int targetSum,int curr,vector<int> &current,vector<vector<int>> &ans)
    {
        if(root != NULL)
        {
            curr += root->val;
            current.push_back(root->val);
            if(root->left == NULL && root->right == NULL && curr == targetSum)
            {
                ans.push_back(current);
            }
            if(root->left != NULL)
            {
                paths(root->left,targetSum,curr,current,ans);
            }
            if(root->right != NULL)
            {
                paths(root->right,targetSum,curr,current,ans);
            }
            current.pop_back();
        }

    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<int> current;
        int curr = 0;
        vector<vector<int>> ans;
        paths(root, targetSum,curr,current,ans);
        return ans;

        
    }
};