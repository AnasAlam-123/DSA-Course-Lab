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
//// Recursive BST Search
//Node* searchRecursive(Node* root, int key) {
//    // Key not found
//    if (root == nullptr)
//        return nullptr;
//
//    // Key found
//    if (root->data == key)
//        return root;
//
//    // Search left subtree
//    if (key < root->data)
//        return searchRecursive(root->left, key);
//
//    // Search right subtree
//    return searchRecursive(root->right, key);
//}
//
//// Iterative BST Search
//Node* searchIterative(Node* root, int key) {
//    while (root != nullptr) {
//
//        // Key found
//        if (root->data == key)
//            return root;
//
//        // Search left subtree
//        if (key < root->data)
//            root = root->left;
//
//        // Search right subtree
//        else
//            root = root->right;
//    }
//
//    return nullptr;
//}
//
//// Display search result
//void printResult(Node* result) {
//    if (result != nullptr)
//        cout << "Found";
//    else
//        cout << "Not found";
//}
//
//int main() {
//    // Build BST
//    Node* root = createNode(40);
//    root->left = createNode(20);
//    root->right = createNode(60);
//    root->left->left = createNode(10);
//    root->left->right = createNode(30);
//    root->right->left = createNode(50);
//    root->right->right = createNode(70);
//
//    // Keys to search
//    int keys[] = { 40, 10, 70, 25 };
//
//    cout << "Recursive Search:\n";
//
//    for (int key : keys) {
//        cout << "Searching " << key << ": ";
//        printResult(searchRecursive(root, key));
//        cout << endl;
//    }
//
//    cout << "\nIterative Search:\n";
//
//    for (int key : keys) {
//        cout << "Searching " << key << ": ";
//        printResult(searchIterative(root, key));
//        cout << endl;
//    }
//
//    // Test empty tree
//    Node* emptyTree = nullptr;
//
//    cout << "\nEmpty Tree Test:\n";
//
//    cout << "Recursive Search: ";
//    printResult(searchRecursive(emptyTree, 25));
//    cout << "\nIterative Search: ";
//    printResult(searchIterative(emptyTree, 25));
//    cout << endl;
//
//    // Free allocated memory
//    delete root->left->left;
//    delete root->left->right;
//    delete root->right->left;
//    delete root->right->right;
//    delete root->left;
//    delete root->right;
//    delete root;
//    return 0;
//}