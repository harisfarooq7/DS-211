#include<iostream>
using namespace std;

class set{

struct node{
    node * left, *right, *parent;
    int val;
};
node* head;


public:
set(){
    head=new node;
    head->left=head->right=head->parent=head;
}
class iterator{
    private:
    node* ptr;

    friend class set;

    public:
    iterator(node* p){
        ptr=p;
    }
};

    void erase(iterator it){
        node *ptr=it.ptr;
node* temp=ptr;
//leaf node
        if(ptr->left==head && ptr->right==head){
            if(ptr->parent->right==ptr){
                
                ptr->parent->right==head;

                delete temp;

                return;
            }
            else{

                ptr->parent->left=head;

                delete temp;
                return;
            }
        }
    
    //one child
//right child exist
    if(ptr->right!=head && ptr->left==head){
        node *temp=ptr;
        node *child=ptr->right;

        if(ptr->parent->left==ptr){
            ptr->parent->left=child;
            // child->parent=ptr->parent;
            // return;
        }
        else{
            ptr->parent->right=child;
            // child->parent=ptr->parent;
            // return;
        }
        child->parent=ptr->parent;
        delete temp;
        return;
    }
    //only left child exist
    else{
        node * temp=ptr;
        node *child=ptr->right;

        //checking if node is on left or right side of parent;
        if(ptr->parent->left==ptr){
            ptr->parent->left=child;
        }
        else
        ptr->parent->right=child;

        child->parent=ptr->parent;
        
        delete temp;

        return;
    }

    }
};