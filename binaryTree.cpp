#include<iostream>
using namespace std;
class Node{
public:
int data;
Node* left;
Node* right;
Node(int val){
data=val;
left=NULL;
right=NULL;
}
};
class BinaryTree{
int idx=-1;
public:
Node* bulidTree(int nodes[]){
    idx++;
    if(nodes[idx]==-1){
        return NULL;
    }
    Node* root = new Node(nodes[idx]);
    root->left=bulidTree(nodes);
    root->right=bulidTree(nodes);
    return root;
}
int inorder(Node* root){
    if(root==NULL){
        return 0;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
int postorder(Node* root){
    if(root==NULL){
        return 0;
    }
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}
bool search(Node* root,int key){
    if(root==NULL){
        return 0;
    }
    if(root->data==key){
        return true;
    }
    if(root->data>key){
        return search(root->left,key);
    }
    else{
        return search(root->right,key);
    }
}
};
int main(){
    int nodes[]={1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    BinaryTree b1;
    Node* root = b1.bulidTree(nodes);
   cout<<b1.search(root,5)<<endl;
}

