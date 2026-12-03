#include <iostream>
#include <fstream>
#include <vector>

int main() {
    std::ifstream file("3.txt");
    std::string buffer;
    std::vector<std::string> grid; 

    while (std::getline(file, buffer)) grid.push_back(buffer); 
    int N = grid.size();
    int count = 0;

    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            for (int k = 1; grid[i][j] == '#' && k < N; k++)
                if (i + k < N && j + k < N)
                    if (grid[i + k][j] == '#' && grid[i][j + k] == '#' && grid[i + k][j + k] == '#')
                        count++;        

    std::cout << count << "\n";
}
