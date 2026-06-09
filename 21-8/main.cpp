/**
 * CS21 - Assignment 8 Maze Solver with BFS
 * Alan Pacheco
 * alanpacheco.ca@gmail.com
 * Status: tested and working
 *
 * */
#include <iostream>
#include <queue>
#include <stack>
#include <string>
#include <utility>
#include <vector>

// called on top left entrance
// returns parent array so that we can reconstruct path in main
int* bfs(int n, const std::pair<int, int>* edges, int edgeCount) {
    int* color = new int[n * n]; // init arrays
    int* distance = new int[n * n];
    int* parent = new int[n * n];

    for (int i = 0; i < n * n; i++) {
        color[i] = 0;     // white
        distance[i] = -1; // infinity, flag unreachable distance
        parent[i] = -1;   // null, parent intially
    }

    color[0] = 1;    // grey
    distance[0] = 0; // starting node 0 will have a distance of zero from itsefl
    parent[0] = -1;  // null

    std::queue<int> q;
    q.push(0); // queue starting node

    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int i = 0; i < edgeCount; i++) { // traverse adjacency list
            int v = -1;
            if (edges[i].first == u) { // assigns some adj[u] idx to v
                v = edges[i].second;
            } else if (edges[i].second == u) {
                v = edges[i].first;
            }

            if (v != -1 && color[v] == 0 /*white*/) { // v = -1 if u had no adjacency
                color[v] = 1;                         // grey
                distance[v] = distance[u] + 1;
                parent[v] = u;
                q.push(v); // push v to the queue
            }
        }
        color[u] = 2; // black, discovered
    } 
    delete[] color;
    delete[] distance;
    return parent;
}

int main() {
    // --------------------- PARSING INPUT -----------------------------------
    std::vector<std::string> grid;
    std::string line;

    while (std::getline(std::cin, line)) {
        grid.push_back(line); // each element in vector will represent a row
    }

    int n = grid.size(); // determine size of maze

    int max_edges = 2 * n * (n - 1);
    std::pair<int, int>* edges =
        new std::pair<int, int>[max_edges]; // each pair represents two connected cells
    int edgeCount = 0;


    for (int i = 0; i < n * n; i++) { // fill array of edge pairs
        char c = grid[i / n][i % n];  // row = i/n, col = i % n
        int val;
        if (c >= '0' && c <= '9') {
            val = c - '0';
        } else {
            val = toupper(c) - 'A' + 10;
        }
        // assumes valid maze input
        if (i % n < n - 1 && val % 2 == 0) { // no right wall 0,2,4,6,8,10,12,14
            edges[edgeCount] = {i, i + 1};
            edgeCount++;
        }
        int noBottomWall[16] = {1, 1, 0, 0, 1, 1, 0, 0, 1, 1, 0, 0, 1, 1, 0, 0};
        if (i / n < n - 1 && noBottomWall[val] == 1) { // no bottom wall 0,1,4,5,8,9,12,13
            edges[edgeCount] = {i, i + n};
            edgeCount++;
        }
    }
    // --------------------- End Procressing input --------------------------

    // --------------------- BreathFirstSearch -----------------------------
    int* parent = bfs(n, edges, edgeCount);

    // --------------------- End BreadthFirstSearch --------------------------

    // --------------------- Path Construction -------------------------------
    std::stack<int> path; // stack to invert order
    int curr = n * n - 1; // rebuild our solved path from the end
    while (curr != -1) {
        path.push(curr);
        curr = parent[curr]; // push the part as we move toward the beginning
    }

    while (!path.empty()) {
        int cord = path.top(); // invert
        path.pop();
        std::cout << "(" << cord % n << ", " << cord / n << ")" << std::endl;
    }

    delete[] edges; // free memory
    delete[] parent;
}
