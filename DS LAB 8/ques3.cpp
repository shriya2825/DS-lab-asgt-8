#include<iostream>
#include<vector>
using namespace std;

class node{
    public:
    int data;
    node*left;
    node* right;

    node(int val){
        data=val;
        left=right=NULL;
    }
};

node* insert(node* root,int value){
    if(root==NULL) return new node(value);

    if(root->data>value){
        root->left=insert(root->left,value);
    }
    else if(root->data<value){
        root->right=insert(root->right,value);
    }else{
        cout<<"duplicate value "<<value<<"ignored"<<endl;
    }
    return root;
}

//build tree

node* buildtree(vector<int>&tree){
    node* root=NULL;

    for(int value:tree){
        root=insert(root,value);
    }
    return root;
}

node* findmin(node* root){
    while(root && root->left!=NULL){
        root=root->left;
    }
    return root;
}
//delete
node*delete_node(node* root,int key){
    if(root==NULL) return root;

    if(key<root->data){
        root->left=delete_node(root->left,key);
    }
    else if(key>root->data){
        root->right=delete_node(root->right,key);
    } else{
        //c1-no left child
        if(root->left==NULL){
            node*temp=root->right;
            delete root;
            return temp;
        }
            //c2-no right child
        else if(root->right==NULL){
             node*temp=root->left;
            delete root;
            return temp;
        }
        node*succ=findmin(root->right);
        root->data=succ->data;
        root->right=delete_node(root->right,succ->data);
    }
    return root;
}
//max depth-in terms of edges
int maxdepth(node* root){
    if(root==NULL) return -1;

    return 1+max(maxdepth(root->left),maxdepth(root->right));
}

//min depth-in terms of egdes
int mindepth(node* root){
    if(root==NULL) return -1;

    if(root->left==NULL &&root->right==NULL) return 0;
    if(root->right==NULL) return 1+mindepth(root->left);
    if(root->left==NULL) return 1+ mindepth(root->right);

    return 1+ min(mindepth(root->left),mindepth(root->right));
}
//for printing
void inorder(node* root) {
    if (root == NULL) return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main(){
    node* root=NULL;
    root = insert(root, 10);
    root = insert(root, 5);
    root = insert(root, 20);
    root = insert(root, 3);
    root = insert(root, 7);
    root = insert(root, 25);

    cout<<"inorder traversal of BST: ";
    insert(root,18);
    inorder(root);
    cout<<endl;
    delete_node(root,20);
    inorder(root);
    cout<<endl;

    cout << "Min Depth of BST: " << mindepth(root) << endl;
    cout << "Max Depth of BST: " << maxdepth(root) << endl;
    

    return 0;
}