/**
 * CS21 - Assignment 9 FloydWarshall SSSP
 * Alan Pacheco
 * alanpacheco.ca@gmail.com
 * Status: tested and workinh
 * */

#include "floydWarshall.h"
#include <algorithm>
#include <iostream>
#include <sstream>
#include <vector>

int main() {
    std::string line;
    // pair.first.first = source node
    // pair.first.second = destination node
    // pair.second = weight

    std::vector<std::pair<std::pair<int, int>, int>> data;

    while (std::getline(std::cin, line)) { // procress input
        std::replace(line.begin(), line.end(), ',', ' '); // removes commas if present

        std::istringstream ss(line);
        int a;
        int b;
        int c;
        if (ss >> a >> b >> c) {
            data.push_back({{a, b}, c});
        }
    }

    int size = 0;
    for (auto& element : data) { // max node will determine size of distance and parent array
        size = std::max(size, element.first.first);
        size = std::max(size, element.first.second);
    }

    floydWarshall fw(data, size);
    std::pair<std::vector<std::vector<int>>, std::vector<std::vector<int>>> result = fw.run();

    std::cout << "D "; // print distance array
    for (int i = 0; i < size; i++) {
        std::cout << i + 1 << ": ";
    }
    std::cout << std::endl;

    for (int i = 0; i < size; i++) {
        std::cout << i + 1 << ": ";
        for (int j = 0; j < size; j++) {
            if (i == j || result.first[i][j] == 1000000000) {
                std::cout << ". ";
            } else {
                std::cout << result.first[i][j] << " ";
            }
        }
        std::cout << std::endl;
    }
    std::cout << std::endl;

    std::cout << "P "; // print parent array
    for (int i = 0; i < size; i++) {
        std::cout << i + 1 << ": ";
    }
    std::cout << std::endl;

    for (int i = 0; i < size; i++) {
        std::cout << i + 1 << ": ";
        for (int j = 0; j < size; j++) {
            if (i == j || result.second[i][j] == -1) {
                std::cout << ". ";
            } else {
                std::cout << result.second[i][j] << " ";
            }
        }
        std::cout << std::endl;
    }

    std::cout << std::endl;
}
