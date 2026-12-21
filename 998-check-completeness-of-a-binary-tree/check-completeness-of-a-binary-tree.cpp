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
    bool isCompleteTree(TreeNode* root) {
        queue<TreeNode*> q,q2;
        bool flag = false;
        q.push(root);
        while(!q.empty())
        {
            while(!q.empty())
            {
                TreeNode* temp = q.front();
                q.pop();
                if(!flag && temp->left != NULL)
                {
                    q2.push(temp->left);
                }
                else if(flag == true && temp->left != NULL)
                {
                    return false;
                }
                else if(temp->left == NULL)
                {
                    flag = true;
                }
                if(!flag && temp->right != NULL)
                {
                    q2.push(temp->right);
                }
                else if(flag == true && temp->right != NULL)
                {
                    return false;
                }
                else if(temp->right == NULL)
                {
                    flag = true;
                }
            }
            q = q2;
            q2 = {};

        }
        return true;
        
    }
};