class Solution {
public:
    bool isEvenOddTree(TreeNode* root) {
        if (!root) return true;

        queue<TreeNode*> q;
        q.push(root);
        int depth = 0;

        while (!q.empty()) {
            int sz = q.size();
            int prev = (depth % 2 == 0) ? INT_MIN : INT_MAX;

            for (int i = 0; i < sz; i++) {
                TreeNode* node = q.front();
                q.pop();
                int v = node->val;

                if (depth % 2 == 0) {
                    if (v % 2 == 0) return false;
                    if (v <= prev)  return false;
                } else {
                    if (v % 2 != 0) return false;
                    if (v >= prev)  return false;
                }
                prev = v;

                if (node->left)  q.push(node->left);
                if (node->right) q.push(node->right);
            }
            depth++;
        }
        return true;
    }
};