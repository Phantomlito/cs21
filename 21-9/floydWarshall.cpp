/**
 * CS21 - Assignment 9 FloydWarshall SSSP
 * Alan Pacheco
 * alanpacheco.ca@gmail.com
 * Status: tested and workinh
 * */
#include "floydWarshall.h"
#include <utility>
#include <vector>

const int INF = 1000000000;

floydWarshall::floydWarshall(const std::vector<std::pair<std::pair<int, int>, int>>& graph,
                             int size) { // init distances, parent, weights etc
    _size = size;
    dist = std::vector<std::vector<int>>(
        size, std::vector<int>(size, INF)); // init all distances to infinity
    parent =
        std::vector<std::vector<int>>(size, std::vector<int>(size, -1)); // init parents to null
    for (auto element : graph) { // construct all given distances
        int u = element.first.first - 1;
        int v = element.first.second - 1;
        dist[u][v] = element.second;
        parent[u][v] = u; // parents set to self
    }

    for (int i = 0; i < _size; i++) { // set distance to itself as 0;
        dist[i][i] = 0;
    }
}

std::pair<std::vector<std::vector<int>>, std::vector<std::vector<int>>>
floydWarshall::run() { // returns dist and parent vector
    for (int k = 0; k < _size; k++) {
        for (int i = 0; i < _size; i++) {
            for (int j = 0; j < _size; j++) {
                if (dist[i][k] + dist[k][j] < dist[i][j]) { // path thtorugh k is shorter
                    dist[i][j] = dist[i][k] + dist[k][j];   // update path
                    parent[i][j] = parent[k][j];
                } // else keep current path
            }
        }
    }

    for (int i = 0; i < _size; i++) {
        for (int j = 0; j < _size; j++) {
            if (parent[i][j] != -1) {// convert 0 based indexing for main 
                parent[i][j] += 1;
            }
        }
    }
    return {dist, parent};
}

