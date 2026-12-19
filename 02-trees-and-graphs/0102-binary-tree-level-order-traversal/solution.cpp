#include <cassert>
#include <iostream>
#include <queue>
#include <vector>

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode* left, TreeNode* right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    std::vector<std::vector<int>> levelOrder(TreeNode* root) {
        std::vector<std::vector<int>> result;
        if (!root) return result;

        std::queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            int levelSize = static_cast<int>(q.size());
            std::vector<int> level;
            level.reserve(levelSize);
            for (int i = 0; i < levelSize; ++i) {
                TreeNode* node = q.front();
                q.pop();
                level.push_back(node->val);
                if (node->left) q.push(node->left);
                if (node->right) q.push(node->right);
            }
            result.push_back(std::move(level));
        }
        return result;
    }
};

int main() {
    Solution sol;

    TreeNode n15(15), n7(7), n9(9);
    TreeNode n20(20, &n15, &n7);
    TreeNode root(3, &n9, &n20);
    std::vector<std::vector<int>> expected{{3}, {9, 20}, {15, 7}};
    assert(sol.levelOrder(&root) == expected);

    TreeNode single(1);
    assert((sol.levelOrder(&single) == std::vector<std::vector<int>>{{1}}));
    assert(sol.levelOrder(nullptr).empty());

    std::cout << "0102-binary-tree-level-order-traversal: all local tests passed!\n";
    return 0;
}
