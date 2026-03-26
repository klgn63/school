class TreeNode:
    def __init__(self, data=0, left=None, right=None):
        self.data = data
        self.left = left
        self.right = right 
A = TreeNode()
B = TreeNode()
C = TreeNode()
D = TreeNode()
E = TreeNode()

def preorder(root) :
    if root is None:
        return
    print(root.data, end="")
    preorder(root.left)
    preorder(root.right)

def inorder(root) :
    if root is None:
        return
    inorder(root.left)
    print(root.data, end="")
    inorder(root.right)

def postorder(root) :
    if root is None:
        return
    postorder(root.left)
    postorder(root.right)
    print(root.data, end="")


if __name__ == "__main__" : 
    E = TreeNode('E', None, None)
    D = TreeNode("D", None, None)
    C = TreeNode("C", None, None)
    B = TreeNode("B", D, E)
    A = TreeNode("E", B, C)

print("전위 순회 : ", end="")
preorder(A)
print()
print("중위 순회 : ", end="")
inorder(A)
print()
print("후위 순회 : ", end="")
postorder(A)
print()

