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
    int minimumOperations(TreeNode* root) {
        queue<TreeNode*> q1,q2;
        vector<vector<int>> out;
        if(root == NULL)
        {
            return 0;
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
        int ans = 0;
        for(int i = 0;i<out.size();i++)
        {
            vector<int> temp = out[i];
            sort(temp.begin(),temp.end());
            unordered_map<int,int> inp;
            for(int j = 0;j<out[i].size();j++)
            {
                inp[out[i][j]] = j;
            }
            for(int j = 0;j<temp.size();j++)
            {
                if(temp[j] != out[i][j])
                {
                    ans++;
                    int swap = out[i][j];
                    int swap1 = out[i][inp[temp[j]]];
                    out[i][inp[temp[j]]] = swap;
                    inp[out[i][j]] = inp[temp[j]];
                    inp[temp[j]] = j;
                    out[i][j] = swap1;

                    

                }
            }
        }
        return ans;
        
    }
};