from collections import deque
from typing import List, Optional

if "TreeNode" not in globals():
    class TreeNode:
        def __init__(self, val: int = 0, left: Optional["TreeNode"] = None, right: Optional["TreeNode"] = None):
            self.val = val
            self.left = left
            self.right = right


class Solution:
    def levelOrder(self, root: Optional[TreeNode]) -> List[List[int]]:
        """Return level-order traversal of a binary tree using BFS."""
        if not root:
            return []

        result: List[List[int]] = []
        queue: deque[TreeNode] = deque([root])
        while queue:
            level: List[int] = []
            for _ in range(len(queue)):
                node = queue.popleft()
                level.append(node.val)
                if node.left:
                    queue.append(node.left)
                if node.right:
                    queue.append(node.right)
            result.append(level)
        return result


if __name__ == "__main__":
    sol = Solution()
    root = TreeNode(3, TreeNode(9), TreeNode(20, TreeNode(15), TreeNode(7)))
    assert sol.levelOrder(root) == [[3], [9, 20], [15, 7]]
    assert sol.levelOrder(TreeNode(1)) == [[1]]
    assert sol.levelOrder(None) == []
    print("0102-binary-tree-level-order-traversal: all local tests passed!")
