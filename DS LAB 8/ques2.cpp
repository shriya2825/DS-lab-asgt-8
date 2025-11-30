#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node* left;
    node* right;

    node(int val){
        data=val;
        left=right=NULL;
    }
};
//search recursively
node* searchrec(node* root,int key){
    if(root==NULL || root->data==key) return root;
    if(root->data>key){
        return searchrec(root->left,key);
    } else{
        return searchrec(root->right,key);
    }
}
//search non recursively
node* search(node* root,int key){
    while(root!=NULL && root->data!=key){
        if(root->data>key){
            root=root->left;
        }else{
            root=root->right;
        }
    }
    return root;
}
//max element
node* maxelement(node* root){
    if(root==NULL) return NULL;

    while(root->right!=NULL){
        root=root->right;
    }
    return root;
}
//min element
node* minelement(node* root){
    if(root==NULL) return NULL;

    while(root->left!=NULL){
        root=root->left;
    }
    return root;
}
//inorder successor
node* inorder_successor(node* root,node* target){
    if(target->right!=NULL){
        return minelement(target->right);
    }
    //if the target has no right subtree

    node*succ=NULL;

    while(root!=NULL){
        if(target->data<root->data){
            succ=root;
            root=root->left;
        }
        else if(target->data>root->data){
            root=root->right;
        }
        else{//when target==root
            break;
        }
    }
    return succ;
}
//inorder predecessor
node* inorder_predecessor(node* root,node* target){
    if(target->right!=NULL){
        return maxelement(target->left);
    }
    //if the target has no right subtree

    node* pred=NULL;
    
    while(root!=NULL){
        if(target->data>root->data){
             pred=root;
            root=root->right;
        }
        else if(target->data<root->data){
            root=root->left;
        }
        else{//when target==root
            break;
        }
    }
    return  pred;
}

int main(){

    node* root=new node(10);
    root->left=new node(5);
    root->right=new node(20);
    root->left->left=new node(2);
    root->left->right=new node(7);
    root->right->right=new node(25);

    cout<<"searching the key=";
     node* result=search(root,7);
    // node* result=searchrec(root,7);
    if(!result){
        cout<<"key not found\n";
    }
    else cout<<"key found\n";

    cout<<"max element: ";
    node* max=maxelement(root);
    cout<<"max: "<<max->data<<endl;

    cout<<"min element: ";
    node* min=minelement(root);
    cout<<"minimum: "<<min->data<<endl;
    

    node* target=search(root,5);

    cout<<"inorder successor: ";
    node*successor=inorder_successor(root,target);
    if(successor){
        cout<<"successor of the key is"<<successor->data<<endl;
    }else {
        cout<<"not present\n";
    }

    cout<<"inorder predecessor: ";
    node* predecessor=inorder_predecessor(root,target);
    if(predecessor){
        cout<<"predecessor is:"<<predecessor->data<<endl;
    }else{
        cout<<"not exists\n";
    }

    return 0;
}