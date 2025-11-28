// Name: Yuvicka   
// Roll No: 1024240016

#include<iostream>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left=right=NULL;
    }
};

Node* insert(Node* root,int key){
    if(root==NULL){
        return new Node(key);
    }
    if(key < root->data){
        root->left=insert(root->left,key);
    }
    else if(key > root->data){
        root->right=insert(root->right,key);
    }
    else{
        cout<<"Duplicate value"<<key<<"not allowed\n";
    }
    return root;
}
Node* findmin(Node*root){
    while(root && root->left!=NULL){
        root=root->left;
    }
    return root;
}
Node* deleteNode(Node* root,int key){
    if (!root){
        return NULL;
    }
    if(key<root->data){
        root->left= deleteNode(root->left,key);
    }
    else if(key>root->data){
        root->right=deleteNode(root->right,key);
    }
    else{
        if(!root->left && !root->right){
            delete root;
            return NULL;
        }
        else if(!root->left){
            Node* temp = root->right;
            delete root;
            return temp;
        }
        else if(!root->right){
            Node* temp = root->left;
            delete root;
            return temp;
        }
        else{
            Node* temp = findmin(root->right);
            root->data = temp->data;
            root->right = deleteNode(root->right, temp->data);
        }
    }
    return root;
}
int maxDepth(Node* root){
    if(!root){
    return 0;
    }
    int leftDepth = maxDepth(root->left);
    int rightDepth = maxDepth(root->right);
    return 1+(leftDepth > rightDepth ? leftDepth : rightDepth);
}

int minDepth(Node* root){
    if(!root){
        return 0;
    }
    if(!root->left){
        return 1 + minDepth(root->right);
    }
    if(!root->right){
        return 1+ minDepth(root->left);
    }
    int leftDepth = minDepth(root->left);
    int rightDepth = minDepth(root->right);
    return 1 + (leftDepth < rightDepth ? leftDepth : rightDepth);
}

void inorder(Node* root){
    if(!root){
        return;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
int main(){
    Node* root = NULL;
    int choice , value;
    do{
        cout << "\n BST Operations";
        cout<<"\n1. Insert\n2. Delete\n3. Maximum Depth\n4. Minimum Depth\n5. Inorder Traversal\n6. Exit\n";
        cout<<"Enter your choice";
        cin>> choice;

        switch(choice){
            case 1:
                cout<<"Enter value to insert:";
                cin>>value;
                root = insert(root,value);
                break;
            case 2:
                cout<<"Enter value to Delete:";
                cin>> value;
                root = deleteNode(root,value);
                break;
            case 3:
                cout<<"Maximum Depth of BST:"<<maxDepth(root)<<endl;
                break;
            case 4 :
                cout<<"Minimum Depth of BST:"<< minDepth(root)<<endl;
                break;
            case 5:
                cout<<"Inorder Traversal:";  inorder(root); 
                cout<<endl;
            case 6:
                cout<<"Exiting....\n";
                break;
            default:
                cout<<"Invalid choice!\n";
        }
    }while(choice!=6);

    return 0;
}
