/* CS21 Assignment 5 - Hash Table
 * Alan Pacheco
 * alanpacheco.ca@gmail.com
 **/
#include "hash.h"
#include <cmath>

/* This function given an integer generates a hash value
 *
 * @param key
 * @return output - hash value
 * */
int HashTable::hash(int key) {
    // h(k) = floor(m*(k * c - floor( k * c ))
    double phi = (1.0 + std::sqrt(5.0)) / 2.0;
    double c = phi - 1.0;
    double output = std::fmod(key * c, 1.0);
    int idx = std::floor(m * output);
    return idx;
}


/* Constructor
 * */
HashTable::HashTable(int size) {
    m = size;        // set size
    table.resize(m); // resize table to corresponding size
}


/* This function clears everything from HashTable Object
 *  (??? leaves only size ???) clarify with steve
 *
 * */
void HashTable::clear() {
    for (auto& vec : table) {
        vec.clear();
    }
}


/* This function inserts string into correspeconding key index in vector
 * vector is vector of std::pair<int,std::string>
 *
 * */
void HashTable::insert(int key, std::string value) {
    int idx = hash(key);
    table[idx].push_back(std::pair<int, std::string>(key, value));
}


/* This function searches given a hash and returns a pointer to string if founded
 *
 * */
std::string* HashTable::search(int key) {
    int idx = hash(key);
    for (auto& element : table[idx]) {
        if (element.first == key) { // will return on first instance
            return &element.second; // return address
        }
    }
    return 0;
}


/* This fucntion removes first instance of key value.
 *
 * */
bool HashTable::remove(int key) {
    int idx = hash(key);
    for (std::pair<int, std::string>& element : table[idx]) {
        if (element.first == key) {
            table[idx].erase(table[idx].begin()); // erase first instance of hash(key) in table
            return true;
        }
    }
    return false;
}


/* This function turns the entire hashable into one string object
 *
 * ?? won't it get full ??
 *
 * */
std::string HashTable::toString() {
    std::string result;
    for (int i = 0; i < table.size(); i++) {
        if (!table[i].empty()) {
            for (auto element : table[i]) {
                result += std::to_string(element.first) + " " + element.second + "\n";
            }
        }
    }
    return result;
}
