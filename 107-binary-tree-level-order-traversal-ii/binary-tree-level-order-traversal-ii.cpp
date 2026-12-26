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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        queue<TreeNode*> q1,q2;
        vector<vector<int>> out;
        if(root == NULL)
        {
            return out;
        }
        q1.push(root);
        while(!q1.empty())
        {
            q2 = q1;
            vector<int> curr;
            while(!q1.empty())
            {
                curr.push_back(q1.front()->val);
                q1.pop();
            }
            q1 = q2;
            q2 = {};
            out.push_back(curr);
            while(!q1.empty())
            {
                TreeNode* a = q1.front();
                q1.pop();
                if(a->left != NULL)
                {
                    q2.push(a->left);
                }
                if(a->right != NULL)
                {
                    q2.push(a->right);
                }
            }
            q1 = q2;
            q2 = {};
        }
        reverse(out.begin(),out.end());
        return out;
        
    }
};