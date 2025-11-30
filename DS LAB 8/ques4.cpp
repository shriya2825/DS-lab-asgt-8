#include <iostream>
#include <climits>  // for INT_MIN and INT_MAX
using namespace std;

class node {
public:
    int data;
    node* left;
    node* right;

    node(int value) {
        data = value;
        left = right = NULL;
    }
};

node* insert(node* root, int value) {
    if (root == NULL)
        return new node(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

bool isBST(node* root,int minvalue,int maxvalue){
    if(root==NULL) return true;

    if(root->data<=minvalue || root->data>=maxvalue)  return false;

    return (isBST(root->left,minvalue,root->data)&&isBST(root->right,root->data,maxvalue));
}
bool isBst(node* root){
    return isBST(root,INT_MIN,INT_MAX);
}
void inorder(node* root) {
    if (root == NULL)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    node* root1 = NULL;
    root1 = insert(root1, 10);
    insert(root1, 5);
    insert(root1, 15);
    insert(root1, 2);
    insert(root1, 7);

    //invalid
    // root1->left->right->data = 20;

    inorder(root1);
    cout << endl;

    if (isBst(root1))
        cout << "It is a BST";
    else
        cout << "It is NOT a BST";
    return 0;
}