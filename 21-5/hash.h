/* CS21 Assignment 5 - Hash Table
 * Alan Pacheco
 * alanpacheco.ca@gmail.com
 **/
#ifndef HASH_H
#define HASH_H

#include <vector>
#include <string>

class HashTable {
private:
    std::vector<std::vector<std::pair<int, std::string>>> table;
    int m; // table size
    int hash(int key);
public:
    HashTable(int size = 100);
    void clear();
    void insert(int key, std::string value);
    std::string* search(int key);
    bool remove(int key);
    std::string toString();    
};


#endif
