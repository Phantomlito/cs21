#ifndef FLOYDWARSHALL_H
#define FLOYDWARSHALL_H

#include <vector>
#include <utility>

class floydWarshall {
    public:
    floydWarshall(const std::vector<std::pair<std::pair<int, int>, int>>& graph, int size);
    std::pair<std::vector<std::vector<int>>, std::vector<std::vector<int>>> run();

    private:
    std::vector<std::vector<int>> dist; 
    std::vector<std::vector<int>> parent;
    int _size;
};

#endif


