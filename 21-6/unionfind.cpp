#include "unionfind.h"
#include <stdexcept>

void unionFind::link(int x, int y) {
    // bounds check
    if ( x < 0 || x > data_size - 1 || y < 0 || y > data_size - 1){
        throw std::runtime_error("linking out of bounds element or elements");
    }

    if (rank[x] > rank[y]) {
        parent[y] = x;
    } else {
        parent[x] = y;
        if (rank[x] == rank[y]) {
            rank[y] += 1;
        }
    }
}

void unionFind::makeSet(int x) {
    parent[x] = x; // each element is its own parent
    rank[x] = 0;
}

unionFind::unionFind(int n) { // constructor
    data_size = n;
    rank = new int[n];
    parent = new int[n];
    currentNumSets = n;
    
    for (int i = 0; i < n; i++) {
        makeSet(i); // make all sets at once init
    }
}

unionFind::~unionFind() {
    delete[] rank;
    delete[] parent;
}

void unionFind::unionSets(int x, int y) {
    unionFind::link(find(x), find(y));
    currentNumSets--;
}

int unionFind::find(int x) {
    // bounds check
    if ( x < 0 || x > data_size - 1){
        throw std::runtime_error("find out of bounds");
    }
    if (x != parent[x]) {
        parent[x] = find(parent[x]);
    }
    return parent[x];
}

int unionFind::size() {
    return currentNumSets;
}

bool unionFind::sameComponent(int x, int y) {
    return find(x) == find(y);
}
