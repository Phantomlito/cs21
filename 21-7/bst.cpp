/**
 * CS21 - Assignment 7 Binary Search Tree
 * Alan Pacheco
 * alanpacheco.ca@gmail.com
 * Status: Tested and working
 * **/

#include "bst.h"
#include <iostream>

// constructor
BinarySearchTree::BinarySearchTree() : root(nullptr){};

// destructor
BinarySearchTree::~BinarySearchTree(){};

// PRIVATE FUNCTION IMPLEMENTATIONS
// ------------------------------------------------------------------------------
void BinarySearchTree::_preOrder(Node* x) { // private preOrder
    if (x == nullptr) {
        return;
    }
    std::cout << x->key << " ";
    _preOrder(x->left);
    _preOrder(x->right);
}


void BinarySearchTree::_inOrder(Node* x) {  // private inorder
    if (x == nullptr) {
        return;
    }
    _inOrder(x->left);
    std::cout << x->key << " ";
    _inOrder(x->right);
}


void BinarySearchTree::_postOrder(Node* x) { // private postorder
    if (x == nullptr) {
        return;
    }
    _postOrder(x->left);
    _postOrder(x->right);
    std::cout << x->key << " ";
}


Node* BinarySearchTree::_search(Node* x, int key) {
    while (x != nullptr && x->key != key) {
        if (key < x->key) { // iterates through tree
            x = x->left;
        } else {
            x = x->right;
        }
    }
    return x; // found or not found, returns valid node or nullptr
} 


Node* BinarySearchTree::_min(Node* x) { // x must be valid
    while (x->left != nullptr) {
        x = x->left; // for max fn change to x.right
    }
    return x;
}


Node* BinarySearchTree::_max(Node* x) {
    while (x->right != nullptr) {
        x = x->right;
    }
    return x;
}


Node* BinarySearchTree::_successor(Node* x) { // since search is utilized in wrapper fn
    if (x == nullptr) return nullptr;         // valid nodes garanteed by search`
    if (x->right != nullptr) {
        return _min(x->right);
    }
    Node* temp = x->parent;
    while (temp != nullptr && x == temp->right) {
        x = temp;
        temp = temp->parent;
    }
    return temp;
}


Node* BinarySearchTree::_predecessor(Node* x) { // valid node garanteed i
    if (x == nullptr) return nullptr;
    if (x->left != nullptr) {
        return _max(x->left);
    }
    Node* temp = x->parent;
    while (temp != nullptr && x == temp->left) {
        x = temp;
        temp = temp->parent;
    }
    return temp;
}


void BinarySearchTree::_insert(Node* x) { // private insert function newNode created in public wrapper fn
    Node* prev = nullptr;
    Node* temp = root;

    while (temp != nullptr) {
        prev = temp;
        if (x->key < temp->key) {
            temp = temp->left;
        } else {
            temp = temp->right;
        }
    }

    x->parent = prev;
    if (prev == nullptr) {
        root = x;
        return;
    }

    if (x->key < prev->key) {
        prev->left = x;
    } else {
        prev->right = x;
    }
}


void BinarySearchTree::_deleteNode(Node* x) { // three cases:
                                              // 0. Node to delete has no children
                                              // mid  2. Node has one? child -splice-
                                              // Hard 3. Node has 2 children -splice out successor
    Node* target;
    Node* temp;

    if (x->left == nullptr || x->right == nullptr) { // case : node has no children
        target = x;
    } else {
        target = _successor(x);
    }

    if (target->left != nullptr) {
        temp = target->left;
    } else {
        temp = target->right;
    }

    if (temp != nullptr) {
        temp->parent = target->parent;
    }

    if (target->parent == nullptr) {
        root = temp;
    } else {
        if (target == target->parent->left) {
            target->parent->left = temp;
        } else {
            target->parent->right = temp;
        }
    }
    if (target != x) {
        x->key = target->key;
    }

    delete target;
}


// END OF PRIVATE FUNCTION IMPLEMENATIONS ---------------------------------------------------------

// PUBLIC AND WRAPPER FUNCTIONS -------------------------------------------------------------------
void BinarySearchTree::preOrder() {
    std::cout << "preorder traversal:" << std::endl;
    _preOrder(root);
    std::cout << std::endl;
}


void BinarySearchTree::inOrder() {
    std::cout << "inorder traversal:" << std::endl;
    _inOrder(root);
    std::cout << std::endl;
}


void BinarySearchTree::postOrder() {
    std::cout << "postorder traversal:" << std::endl;
    _postOrder(root);
    std::cout << std::endl;
}


void BinarySearchTree::search(int key) {
    Node* result = _search(root, key);
    if (result != nullptr) {
        std::cout << key << " found." << std::endl;
    } else {
        std::cout << key << " not found." << std::endl;
    }
}


void BinarySearchTree::min() {
    if (root == nullptr) {
        std::cout << "tree empty." << std::endl;
        return;
    }
    Node* result = _min(root);
    std::cout << "min is " << result->key << "." << std::endl;
}


void BinarySearchTree::max() {
    if (root == nullptr) {
        std::cout << "tree empty." << std::endl;
        return;
    }
    Node* result = _max(root);
    std::cout << "max is " << result->key << "." << std::endl;
}


void BinarySearchTree::successor(int key) {
    Node* searchResult = _search(root, key); // search for node holding key
    if (searchResult == nullptr) {
        std::cout << key << " not in tree." << std::endl;
        return;
    }
    Node* result = _successor(searchResult); // store sucessor node of key in result

    if (result == nullptr) {
        std::cout << "no successor for " << key << "." << std::endl;
        return;
    }
    int successorValue = result->key;
    std::cout << key << " successor is " << successorValue << "." << std::endl;

    return;
}


void BinarySearchTree::predecessor(int key) {
    Node* searchResult = _search(root, key);
    if (searchResult == nullptr) {
        std::cout << key << " not in tree" << std::endl;
        return;
    }

    Node* result = _predecessor(searchResult);

    if (result == nullptr) {
        std::cout << "no predecessor for " << key << "." << std::endl;
        return;
    }

    int predecessorValue = result->key;
    std::cout << key << " predecessor is " << predecessorValue << "." << std::endl;
    return;
}


void BinarySearchTree::insert(int key) {
    Node* newNode = new Node(key);
    _insert(newNode);
    std::cout << "inserted " << key << "." << std::endl;
}


void BinarySearchTree::deleteKey(int key) {
    Node* nodeKey = _search(root, key);
    if (nodeKey == nullptr) {
        std::cout << "delete " << key << " - not found." << std::endl;
        return;
    }
    int deletedValue = nodeKey->key;
    _deleteNode(nodeKey);
    std::cout << "deleted " << key << "." << std::endl;
    return;
}
// End wrapper functions --------------------------------------------------------------------------
