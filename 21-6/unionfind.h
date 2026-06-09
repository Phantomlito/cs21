#ifndef UNIONFIND_H
#define UNIONFIND_H

class unionFind {
  private:
    int data_size;
    int currentNumSets;
    int* rank;
    int* parent;
    void link(int x, int y);

  public:
    void makeSet(int x);
    unionFind(int n); // constructor
    ~unionFind();   // destrcutor 
    void unionSets(int x, int y);
    int find(int x);
    // other
    int size();
    bool sameComponent(int x, int y);
};



#endif
