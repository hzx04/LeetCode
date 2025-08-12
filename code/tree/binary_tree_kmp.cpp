#include<bits/stdc++.h>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Solution {
private:
    const int INF=INT32_MAX;
    void convert(TreeNode*root,vector<int>&s) {
        stack<TreeNode*> stk;
        stk.push(root);
        while (!stk.empty()) {
            TreeNode*node = stk.top();stk.pop();
            if (node) {
                s.push_back(node->val);
                stk.push(node->right);
                stk.push(node->left);
            }
            else
                s.push_back(INF);
        }
    }
public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        vector<int>str1,str2;
        convert(root,str1);
        convert(subRoot,str2);
        int n=str1.size(),m=str2.size();
        vector<int>next(m,0);//i位置及之前相同，下一个待比较字符串位置
        for (int i=1,j=0;i<m;++i) {
            while (j&&str2[j]!=str2[i])
                j=next[j-1];
            if (str2[i]==str2[j])
                ++j;
            next[i]=j;
        }
        for (int i=0,j=0;i<n;++i) {
            while (j&&str1[i]!=str2[j])
                j=next[j-1];
            if (str1[i]==str2[j])
                ++j;
            if (j==m)
                return true;
        }
        return false;
    }
};