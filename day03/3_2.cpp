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

    // what fun
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            for (int k = 1; k < N; k++) {
                for (int rot = 0; rot < k; rot++) {
                    if (i + k < N && j + k < N && i + rot < N && j + rot < N && j + k - rot < N && j + k - rot >= 0 && i + k - rot < N && i + k - rot >= 0) {
                        char a = grid[i][j + rot];
                        char b = grid[i + rot][j + k];
                        char c = grid[i + k][j + k - rot];
                        char d = grid[i + k - rot][j];

                        if (a == '#' && b == '#' && c == '#' && d == '#')
                            count++;
                    }
                }
            }
        }
    }

    std::cout << count << "\n";
}
