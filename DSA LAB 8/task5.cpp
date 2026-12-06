//#include <iostream>
//using namespace std;
//// Creating a struct for a binary tree node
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
//// Recursive BST insertion
//Node* insertRecursive(Node* root, int value) {
//
//    // If position is empty, create a new node
//    if (root == nullptr)
//        return createNode(value);
//
//    // Insert into left subtree
//    if (value < root->data)
//        root->left = insertRecursive(root->left, value);
//
//    // Insert into right subtree
//    else if (value > root->data)
//        root->right = insertRecursive(root->right, value);
//
//    // If value is equal, do nothing (no duplicates)
//
//    return root;
//}
//
//// Recursive Inorder Traversal
//void inorder(Node* root) {
//
//    if (root == nullptr)
//        return;
//
//    inorder(root->left);
//    cout << root->data << " ";
//    inorder(root->right);
//}
//
//// Recursive Search
//Node* searchRecursive(Node* root, int key) {
//
//    if (root == nullptr)
//        return nullptr;
//
//    if (root->data == key)
//        return root;
//
//    if (key < root->data)
//        return searchRecursive(root->left, key);
//
//    return searchRecursive(root->right, key);
//}
//
//// Free allocated memory
//void deleteTree(Node* root) {
//    if (root == nullptr)
//        return;
//    deleteTree(root->left);
//    deleteTree(root->right);
//    delete root;
//}
//
//int main() {
//    // Start with an empty BST
//    Node* root = nullptr;
//
//    // Insert initial seven values
//    int values[] = { 40, 20, 60, 10, 30, 50, 70 };
//
//    for (int value : values) {
//        root = insertRecursive(root, value);
//    }
//
//    // Inserting 25
//    cout << "Inserting 25...\n";
//
//    root = insertRecursive(root, 25);
//
//    cout << "Inorder after inserting 25: ";
//    inorder(root);
//
//    // Attempt duplicate insertion
//    cout << "\n\nAttempting to insert 20 again...\n";
//
//    root = insertRecursive(root, 20);
//
//    cout << "Inorder after duplicate insertion: ";
//    inorder(root);
//
//    // Verify 25 using search
//    cout << "\n\nSearching for 25: ";
//
//    if (searchRecursive(root, 25) != nullptr)
//        cout << "Found";
//    else
//        cout << "Not found";
//
//    cout << endl;
//
//    // Release allocated memory
//    deleteTree(root);
//    return 0;
//}