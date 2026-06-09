/**
 * CS21 - Assignment 7 Binary Search Tree
 * Alan Pacheco
 * alanpacheco.ca@gmail.com
 * Status: Tested and working
 * **/
#include "bst.h"
#include <iostream>
#include <sstream>

int main() {
    BinarySearchTree bst;   // binary search tree  object

    std::string line;

    while (std::getline(std::cin, line)) {
        if (!line.empty() && line[0] != '#') {
            std::stringstream ss(line);  // line will be command followed by value  
            std::string command; 
            ss >> command;              // first chunk will have command

            int value;                  // only necessary for certain commands

            if (command == "insert") { // find command
                while (ss >> value){    // second chunk will hold value
                    bst.insert(value);
                }
            } else if (command == "search") {
                while (ss >> value) {
                    bst.search(value);
                }
            } else if (command == "predecessor") {
                while (ss >> value) {
                    bst.predecessor(value);
                }
            } else if (command == "successor") {
                while (ss >> value) {
                    bst.successor(value);
                }
            } else if (command == "max") {
                bst.max();
            } else if (command == "min") {
                bst.min();
            } else if (command == "inorder") {
                bst.inOrder();
            } else if (command == "postorder") {
                bst.postOrder();
            } else if (command == "preorder") {
                bst.preOrder();
            } else if (command == "delete") {
                while (ss >> value) {
                    bst.deleteKey(value);
                }
            }
        }
    }
}
