//#include <iostream>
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
//// Inorder: Left -> Root -> Right
//void inorder(Node* root) {
//    if (root == nullptr)
//        return;
//
//    inorder(root->left);
//    cout << root->data << " ";
//    inorder(root->right);
//}
//
//// Preorder: Root -> Left -> Right
//void preorder(Node* root) {
//    if (root == nullptr)
//        return;
//
//    cout << root->data << " ";
//    preorder(root->left);
//    preorder(root->right);
//}
//
//// Postorder: Left -> Right -> Root
//void postorder(Node* root) {
//    if (root == nullptr)
//        return;
//
//    postorder(root->left);
//    postorder(root->right);
//    cout << root->data << " ";
//}
//
//int main() {
//    // Build seven-node tree
//    Node* root = createNode(1);
//    root->left = createNode(2);
//    root->right = createNode(3);
//    root->left->left = createNode(4);
//    root->left->right = createNode(5);
//    root->right->left = createNode(6);
//    root->right->right = createNode(7);
//
//    // Printing traversals
//    cout << "Inorder: ";
//    inorder(root);
//    cout << "\nPreorder: ";
//    preorder(root);
//    cout << "\nPostorder: ";
//    postorder(root);
//
//    // Testing nullptr
//    Node* emptyTree = nullptr;
//    cout << "\n\nEmpty tree tests:\n";
//    cout << "Inorder: ";
//    inorder(emptyTree);
//    cout << "\nPreorder: ";
//    preorder(emptyTree);
//    cout << "\nPostorder: ";
//    postorder(emptyTree);
//
//    // Testing single-node tree
//    Node* single = createNode(10);
//    cout << "\n\nSingle-node tree tests:\n";
//    cout << "Inorder: ";
//    inorder(single);
//    cout << "\nPreorder: ";
//    preorder(single);
//    cout << "\nPostorder: ";
//    postorder(single);
//    return 0;
//}