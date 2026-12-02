#include <iostream>
#include <fstream>
#include <string>
#include <unordered_map>
#include <vector>
#include <algorithm>

int main() {
    std::fstream file;
    file.open("1.txt");

    std::unordered_map<int, int> M;

    std::string buffer; 
    while (std::getline(file, buffer)) {
        int num = std::stoi(buffer);
        M[num]++;
    }

    std::vector<std::pair<int, int>> V;
    for (auto pair : M) {
        V.push_back(pair);  
    }

    std::sort(V.begin(), V.end(), [](std::pair<int, int> a, std::pair<int, int> b){
        return a.second < b.second;
    });

    std::cout << V[0].first * V[1].first * V[2].first << "\n";
}
