//#include <iostream>
//#include <stack>
//using namespace std;
//// Creating struct for a binary tree node
//struct Node {
//    int data;
//    Node* left;
//    Node* right;
//};
//
//// Creating a new node
//Node* createNode(int value) {
//    Node* newNode = new Node;
//    newNode->data = value;
//    newNode->left = nullptr;
//    newNode->right = nullptr;
//    return newNode;
//}
//
//// Iterative Preorder: Root -> Left -> Right
//void preorderIterative(Node* root) {
//    // Checking for  empty tree
//    if (root == nullptr)
//        return;
//
//    stack<Node*> s;
//    s.push(root);
//	// Loop until stack is empty
//    while (!s.empty()) {
//
//        Node* current = s.top();
//        s.pop();
//
//        cout << current->data << " ";
//
//        // Push right first, then left
//        if (current->right != nullptr)
//            s.push(current->right);
//
//        if (current->left != nullptr)
//            s.push(current->left);
//    }
//}
//
//// Iterative Inorder: Left -> Root -> Right
//void inorderIterative(Node* root) {
//    // Checking for empty tree
//    if (root == nullptr) {
//        return;
//    }
//
//    stack<Node*> s;
//    Node* current = root;
//	// Loop until we have traversed all nodes
//    while (current != nullptr || !s.empty()) {
//
//        // Move as far left as possible
//        while (current != nullptr) {
//            s.push(current);
//            current = current->left;
//        }
//
//        // Pop and print the node
//        current = s.top();
//        s.pop();
//
//        cout << current->data << " ";
//
//        // Move to the right subtree
//        current = current->right;
//    }
//}
//
//// Free allocated memory
//void deleteTree(Node* root) {
//    if (root == nullptr)
//        return;
//
//    deleteTree(root->left);
//    deleteTree(root->right);
//    delete root;
//}
//
//int main() {
//    // Build a seven-node tree
//    Node* root = createNode(1);
//    root->left = createNode(2);
//    root->right = createNode(3);
//    root->left->left = createNode(4);
//    root->left->right = createNode(5);
//    root->right->left = createNode(6);
//    root->right->right = createNode(7);
//
//    // Test iterative traversals
//    cout << "Iterative Preorder: ";
//    preorderIterative(root);
//
//    cout << "\nIterative Inorder: ";
//    inorderIterative(root);
//
//    // Test empty tree
//    Node* emptyTree = nullptr;
//
//    cout << "\n\nEmpty Tree Tests:\n";
//    cout << "Iterative Preorder: ";
//    preorderIterative(emptyTree);
//    cout << "\nIterative Inorder: ";
//    inorderIterative(emptyTree);
//
//    // Test single-node tree
//    Node* single = createNode(10);
//
//    cout << "\n\nSingle Node Tests:\n";
//    cout << "Iterative Preorder: ";
//    preorderIterative(single);
//    cout << "\nIterative Inorder: ";
//    inorderIterative(single);
//    cout << endl;
//
//    // Release allocated memory
//    deleteTree(root);
//    deleteTree(single);
//    return 0;
//}