/**
 * CS21 - Assignment 7 Binary Search Tree
 * Alan Pacheco
 * alanpacheco.ca@gmail.com
 * Status: Tested and working
 * **/

#ifndef BINARYSEARCHTREE_H
#define BINARYSEARCHTREE_H

struct Node {
    int key;

    Node* parent;
    Node* left;
    Node* right;
    
    Node(int value) : key(value), parent(nullptr), left(nullptr), right(nullptr) {}

};

class BinarySearchTree {

  private:
    Node* root;

    // private functions
    void _preOrder(Node* x);
    void _inOrder(Node* x);
    void _postOrder(Node* x);
    Node* _search(Node* x, int key);
    Node*_min(Node* x);
    Node* _max(Node* x);
    Node* _successor(Node* x);
    Node* _predecessor(Node* x);
    void _insert(Node* x); 
    void _deleteNode(Node* x);

  public:
    // contrusctor 
    BinarySearchTree();  
    // destructor
    ~BinarySearchTree();
   
    // wrapper functions
    void preOrder();
    void inOrder();
    void postOrder();
    void search(int key);
    void min();
    void max();
    void successor(int key);
    void predecessor(int key);
    void insert(int key);
    void deleteKey(int key);

};
#endif
