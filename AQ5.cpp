// Name: Yuvicka
// Roll No: 1024240016

#include <iostream>
#include <climits>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

// Insert function for testing
Node* insert(Node* root, int key) {
    if (root == NULL)
        return new Node(key);

    if (key < root->data)
        root->left = insert(root->left, key);
    else
        root->right = insert(root->right, key);

    return root;
}

// Function to check if tree is BST
bool isBSTUtil(Node* root, int minVal, int maxVal) {
    if (root == NULL)
        return true;

    if (root->data <= minVal || root->data >= maxVal)
        return false;

    return isBSTUtil(root->left, minVal, root->data) &&
           isBSTUtil(root->right, root->data, maxVal);
}

// Wrapper function
bool isBST(Node* root) {
    return isBSTUtil(root, INT_MIN, INT_MAX);
}

int main() {
    Node* root = NULL;

    // SAMPLE BST
    root = insert(root, 50);
    insert(root, 30);
    insert(root, 70);
    insert(root, 20);
    insert(root, 40);
    insert(root, 60);
    insert(root, 80);

    if (isBST(root))
        cout << "Tree is a valid BST\n";
    else
        cout << "Tree is NOT a BST\n";

    return 0;
}



#include<iostream>
using namespace std;

// Function to heapify (build max-heap or min-heap based on order)
void heapify(int arr[], int n, int i, bool increasing) {
    int extreme = i;   // Root index
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if(increasing) {
        // Max Heap for Increasing Order
        if(left < n && arr[left] > arr[extreme])
            extreme = left;
        if(right < n && arr[right] > arr[extreme])
            extreme = right;
    }
    else {
        // Min Heap for Decreasing Order
        if(left < n && arr[left] < arr[extreme])
            extreme = left;
        if(right < n && arr[right] < arr[extreme])
            extreme = right;
    }

    if(extreme != i){
        swap(arr[i], arr[extreme]);
        heapify(arr, n, extreme, increasing);
    }
}

void heapSort(int arr[], int n, bool increasing) {
    // Build Heap
    for(int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i, increasing);

    // Extract elements from heap
    for(int i = n - 1; i >= 0; i--){
        swap(arr[0], arr[i]);
        heapify(arr, i, 0, increasing);
    }
}

int main(){
    int arr[] = {12, 11, 13, 5, 6, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Choose Sorting Order:\n1. Increasing (Ascending)\n2. Decreasing (Descending)\n";
    int choice;
    cin >> choice;

    bool increasing = (choice == 1);

    heapSort(arr, n, increasing);

    cout << "\nSorted Array: ";
    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";
    
    return 0;
}

