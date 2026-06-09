#ifndef MAZE_H
#define MAZE_H

#include "unionfind.h"
#include <random>

class Maze {
  private:
    int mazeGridSize; // size = n*n; 2d maze represented in a 1D array
    int* mazeGrid;    // 1D array representing the entire maze
    int mazeGridLength;
    std::pair<int, int>* edges;
    int edgeCount;       // edge array size
    unionFind setObject; // disjointed sets nested in maze object runs in parrallel
  public:
    Maze(int n);         // construct maze object
    void generateMaze(); // method on maze object that creates a spanning tree
    // helper functions
    void shuffledEdges(); // fill array of possible edges and shuffles them
    void printMaze();
};

#endif
