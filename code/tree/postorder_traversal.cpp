#include<bits/stdc++.h>
using namespace std;

class TreeNode {
public:
    int val;
    TreeNode *left;
    TreeNode *right;
    
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
    TreeNode() : val(0), left(NULL), right(NULL) {}
};

class Solution {
private:
    void reverse(TreeNode*from) {
        TreeNode*cur=from->right,*prev=from;
        prev->right=nullptr;
        while (cur) {
            TreeNode*nxt=cur->right;
            cur->right=prev;
            prev=cur;
            cur=nxt;
        }
    }
public:
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int>ans;
        TreeNode*dummy = new TreeNode();
        dummy->left=root;
        dummy->right=nullptr;
        TreeNode*p=dummy;
        while (p) {
            if (p->left) {
                TreeNode*pre=p->left;
                while (pre->right&&pre->right!=p)
                    pre=pre->right;
                if (pre->right) {
                    pre->right=nullptr;
                    reverse(p->left);
                    TreeNode*tmp=pre;
                    while (tmp) {
                        ans.push_back(tmp->val);
                        tmp=tmp->right;
                    }
                    reverse(pre);
                    p=p->right;
                }
                else {
                    pre->right=p;
                    p=p->left;
                }
            }
            else p=p->right;
        }
        return ans;
    }
};