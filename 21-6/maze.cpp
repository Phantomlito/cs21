#include "maze.h"
#include "unionfind.h"
#include <algorithm>
#include <iostream>
#include <random>

/* Constructor
 *
 * @param - n determines length and width of maze or the area
 * */
Maze::Maze(int n)
    : setObject(n * n) {  // maze needs disjoint set runing in parallel for valid spanning tree
    mazeGridLength = n;   // widith and height
    mazeGridSize = n * n; // area; all units in grid
    mazeGrid = new int[mazeGridSize]; // contains wall representations
    int max_edges = 2 * n * (n - 1);  // horizontal edges n(n-1) +  veritcal edges = n(n-1)
    edges = new std::pair<int, int>[max_edges]; // array for all valid edge pairs
    for (int i = 0; i < mazeGridSize; i++) {    // initial maze grid to full box, F (15)
        mazeGrid[i] = 15;
    }
    mazeGrid[0] -= 4;                // start top left
    mazeGrid[mazeGridSize - 1] -= 1; // end bottom right
}

/**
 * This function helps generateMaze() by filling an array with all edges pairs (adjacent squares)
 * and shuffles it
 *
 */
void Maze::shuffledEdges() {
    int edgeCounter = 0;
    for (int i = 0; i < mazeGridSize; i++) {
        int row = i / mazeGridLength;   // 0 based index
        int col = i % mazeGridLength;   
        if (col < mazeGridLength - 1) { // prevents us from removing right most edges
            edges[edgeCounter] = {i, i + 1};
            edgeCounter++;
        }
        if (row < mazeGridLength - 1) {
            edges[edgeCounter] = {i, i + mazeGridLength};
            edgeCounter++;
        }
    }
    edgeCount = edgeCounter; // used to iterate through edge array
    // shuffle edges array to randomize unit choice
    std::mt19937 rng(std::random_device{}());
    std::shuffle(edges, edges + edgeCounter, rng);
}

/* This function traverses a randomized array and removes walls to create a unique maze
 * - has shuffleEdges as a helper function
 *
 * */
void Maze::generateMaze() {
    shuffledEdges(); // edges array
    int edgeCounter = 0;
    while (setObject.size() > 1) {
        // edges is a shuffled array of indexs pertaining to edge pairs (adjacent)
        int randomIdx = edges[edgeCounter].first;
        int adjacentIdx = edges[edgeCounter].second;

        if (!setObject.sameComponent(randomIdx, adjacentIdx)) {
            setObject.unionSets(randomIdx, adjacentIdx);
            // determine adjacentIdx relationship to randomIdx
            // bounds check unncessary edges array consists of valid pairs
            if (adjacentIdx == randomIdx - mazeGridLength) {        // top
                mazeGrid[randomIdx] -= 8;                           // remove top
                mazeGrid[adjacentIdx] -= 2;                         // remove bottom
            } else if (adjacentIdx == randomIdx + mazeGridLength) { // bottom
                mazeGrid[randomIdx] -= 2;                           // rmeove bottom
                mazeGrid[adjacentIdx] -= 8;                         // remove top
            } else if (adjacentIdx == randomIdx + 1) {              // right
                mazeGrid[randomIdx] -= 1;                           // remove right
                mazeGrid[adjacentIdx] -= 4;                         // remove left
            } else if (adjacentIdx == randomIdx - 1) {              // left
                mazeGrid[randomIdx] -= 4;                           // rmove left
                mazeGrid[adjacentIdx] -= 1;                         // remove let
            }
        }
        edgeCounter++;
    }
}

/* This function prints the values represneting the wall configuration of each unit in the maze
 *
 * */
void Maze::printMaze() {
    for (int i = 0; i < mazeGridSize; i++) {
        int temp = mazeGrid[i];
        char output;
        if (temp < 10) { // ascii conversion
            output = temp + 48;
        } else {
            output = temp + 87;
        }
        std::cout << output;
        if ((i + 1) % mazeGridLength == 0) {
            std::cout << '\n';
        }
    }
}
