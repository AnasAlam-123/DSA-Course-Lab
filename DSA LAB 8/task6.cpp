#include <iostream>
using namespace std;
// Creating struct for a binary tree node
struct Node {
    int data;
    Node* left;
    Node* right;
};

// Creating a new node
Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->left = nullptr;
    newNode->right = nullptr;
    return newNode;
}

// Task 5: Recursive insertion
Node* insertRecursive(Node* root, int value) {

    if (root == nullptr)
        return createNode(value);

    if (value < root->data)
        root->left = insertRecursive(root->left, value);

    else if (value > root->data)
        root->right = insertRecursive(root->right, value);

    // Ignore duplicates

    return root;
}

// Task 6: Iterative insertion
Node* insertIterative(Node* root, int value) {

    // Handle empty tree
    if (root == nullptr)
        return createNode(value);

    Node* current = root;
    Node* parent = nullptr;

    // Find the correct insertion position
    while (current != nullptr) {

        parent = current;

        if (value < current->data)
            current = current->left;

        else if (value > current->data)
            current = current->right;

        else
            return root;  // Ignore duplicates
    }

    // Create new node
    Node* newNode = createNode(value);

    // Attach to the correct child
    if (value < parent->data)
        parent->left = newNode;
    else
        parent->right = newNode;

    return root;
}

// Inorder: Left -> Root -> Right
void inorder(Node* root) {

    if (root == nullptr)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// Preorder: Root -> Left -> Right
void preorder(Node* root) {

    if (root == nullptr)
        return;

    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

// Iterative search with comparison counter
Node* searchIterative(Node* root, int key, int& comparisons) {

    comparisons = 0;

    while (root != nullptr) {

        comparisons++;

        if (root->data == key)
            return root;

        if (key < root->data)
            root = root->left;
        else
            root = root->right;
    }

    return nullptr;
}

// Free allocated memory
void deleteTree(Node* root) {

    if (root == nullptr)
        return;

    deleteTree(root->left);
    deleteTree(root->right);

    delete root;
}

int main() {

    // ==================================
    // PART 1: Compare both BSTs
    // ==================================

    Node* recursiveRoot = nullptr;
    Node* iterativeRoot = nullptr;

    int values[] = { 40, 20, 60, 10, 30, 50, 70 };

    // Build recursive BST
    for (int value : values) {
        recursiveRoot = insertRecursive(recursiveRoot, value);
    }

    // Build fresh iterative BST
    for (int value : values) {
        iterativeRoot = insertIterative(iterativeRoot, value);
    }

    // Insert 25 into both trees
    recursiveRoot = insertRecursive(recursiveRoot, 25);
    iterativeRoot = insertIterative(iterativeRoot, 25);

    // Attempt duplicate insertion
    recursiveRoot = insertRecursive(recursiveRoot, 20);
    iterativeRoot = insertIterative(iterativeRoot, 20);

    cout << "RECURSIVE BST:\n";

    cout << "Inorder: ";
    inorder(recursiveRoot);

    cout << "\nPreorder: ";
    preorder(recursiveRoot);

    cout << "\n\nITERATIVE BST:\n";

    cout << "Inorder: ";
    inorder(iterativeRoot);

    cout << "\nPreorder: ";
    preorder(iterativeRoot);


    // ==================================
    // PART 2: Test skewed BST
    // ==================================

    Node* skewedRoot = nullptr;

    int skewedValues[] = { 10, 20, 30, 40, 50 };

    for (int value : skewedValues) {
        skewedRoot = insertIterative(skewedRoot, value);
    }

    cout << "\n\nSKEWED BST:\n";

    cout << "Inorder: ";
    inorder(skewedRoot);

    cout << "\nPreorder: ";
    preorder(skewedRoot);

    // Search for 50
    int comparisons = 0;

    Node* result = searchIterative(
        skewedRoot, 50, comparisons
    );

    cout << "\n\nSearching for 50: ";

    if (result != nullptr)
        cout << "Found";
    else
        cout << "Not found";

    cout << "\nNodes compared: " << comparisons << endl;


    // ==================================
    // PART 3: Free allocated memory
    // ==================================

    deleteTree(recursiveRoot);
    deleteTree(iterativeRoot);
    deleteTree(skewedRoot);

    return 0;
}
