//  Name: Yuvicka
// Roll No: 1024240016



#include<iostream>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = right = NULL;
    }
};

Node* insert(Node* root, int val){
    if(root == NULL)
        return new Node(val);
    if(val < root->data)
        root->left = insert(root->left, val);
    else
        root->right = insert(root->right, val);
    return root;
}

Node* searchRecursive(Node* root, int key){
    if(root == NULL)
        return NULL;
    if(root->data == key)
        return root;
    else if (key< root->data)
        return searchRecursive(root->left, key);
    else
        return searchRecursive(root->right, key);
}

Node* searchIterative(Node* root, int key){
    while(root != NULL){
        if(root->data == key)
            return root;
        else if(key < root->data)
            root = root->left;
        else
            root = root->right;
    }
    return NULL;    
}

Node* findMin(Node* root){
    if(root == NULL)
        return NULL;
    while(root->left != NULL)
        root = root->left;
    return root;
}

Node* findMax(Node* root){
    if(root == NULL)
        return NULL;
    while(root->right != NULL)
        root = root->right;
    return root;
}

Node* inorderSuccessor(Node* root, Node* target) {
    Node* succ = NULL;
    while (root != NULL) {
        if (target->data < root->data) {
            succ = root;
            root = root->left;
        } else if (target->data > root->data) {
            root = root->right;
        } else {
            break;
        }
    }
    return succ;
}

Node* inorderPredecessor(Node* root, Node* target) {
    Node* pred = NULL;
    while (root != NULL) {
        if (target->data > root->data) {
            pred = root;
            root = root->right;
        } else if (target->data < root->data) {
            root = root->left;
        } else {
            break;
        }
    }
    return pred;
}

void inorder(Node* root) {
    if (root == NULL)
        return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node* root = NULL;
    root = insert(root, 50);
    insert(root, 30);
    insert(root, 70);
    insert(root, 20);
    insert(root, 40);
    insert(root, 60);
    insert(root, 80);

    cout << "Inorder Traversal of BST: ";
    inorder(root);
    cout << endl;

    int key = 40;
    cout << "\nSearching for " << key << " (Recursive): "
         << (searchRecursive(root, key) ? "Found" : "Not Found");
    cout << "\nSearching for " << key << " (Iterative): "
         << (searchIterative(root, key) ? "Found" : "Not Found");

    cout << "\n\nMaximum element: " << findMax(root)->data;
    cout << "\nMinimum element: " << findMin(root)->data;

    Node* target = root->left; 
    Node* succ = inorderSuccessor(root, target);
    Node* pred = inorderPredecessor(root, target);

    cout << "\n\nInorder Successor of " << target->data << ": ";
    if (succ)
        cout << succ->data;
    else
        cout << "None";
    cout << "\nInorder Predecessor of " << target->data << ": ";
    if (pred)
        cout << pred->data;
    else
        cout << "None";
    cout << endl;
    return 0;
}
