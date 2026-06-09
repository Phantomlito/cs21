/* CS21 - Assignment 6 Maze with Union-Find
 * Alan Pacheco
 * alanpacheco.ca@gmail.com 
 * Status: tested and working
 * */
#include "maze.h"
#include "unionfind.h"

#include <cstdlib>
#include <iostream>
#include <stdexcept>

// each square in max is represented by individual element in Union-Find data struct
// numbering scheme to determine which squares are adjacent
// 1. select random square
// 2. select a neighbor or more
// 3. are tthey connect? - union find

int main(int argc, char* argv[]) {
    int n = 0;
    if (argc > 1) {
        n = std::atoi(argv[1]);
        if (n < 3) {
            throw std::runtime_error("minimum length and width for our maze is 3");
        }
    } else {
        throw std::runtime_error("missing user input");
    }
   
    Maze maze_grid(n); // create maze object interaly has disjoint set working in parrallel to grid
    maze_grid.generateMaze();
    maze_grid.printMaze();
}
