//#include <iostream>
//#include <queue>
//using namespace std;
//// Creating struct for a binary tree node
//struct Node {
//    int data;
//    Node* left;
//    Node* right;
//};
//// Creating a new node
//Node* createNode(int value) {
//    Node* newNode = new Node;
//    newNode->data = value;
//    newNode->left = nullptr;
//    newNode->right = nullptr;
//    return newNode;
//}
//
//// Level order traversal: Traverse nodes level by level from left to right
//void levelOrder(Node* root) {
//    // Checking for empty tree
//    if (root == nullptr)
//        return;
//    queue<Node*> q;
//
//    // Inserting root into queue
//    q.push(root);
//
//    while (!q.empty()) {
//        // Get front node
//        Node* current = q.front();
//        // Remove it from queue
//        q.pop();
//        // Print its value
//        cout << current->data << " ";
//
//        // Inserting left child if it exists
//        if (current->left != nullptr)
//            q.push(current->left);
//        // Inserting right child if it exists
//        if (current->right != nullptr)
//            q.push(current->right);
//    }
//}
//
//int main() {
//
//    // Build seven-node tree
//    Node* root = createNode(40);
//    root->left = createNode(20);
//    root->right = createNode(60);
//    root->left->left = createNode(10);
//    root->left->right = createNode(30);
//    root->right->left = createNode(50);
//    root->right->right = createNode(70);
//
//    cout << "Level Order: ";
//    levelOrder(root);
//    
//    // Testing empty tree
//    Node* emptyTree = nullptr;
//
//    cout << "\nEmpty tree: ";
//    levelOrder(emptyTree);
//
//    // Test single-node tree
//    Node* single = createNode(100);
//    cout << "\nSingle-node tree: ";
//    levelOrder(single);
//    return 0;
//}