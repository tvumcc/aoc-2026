#include <iostream>
#include <fstream>

int main() {
    std::ifstream file("2.txt");
    std::string program;
    file >> program;

    int map[128];
    map['r'] = 0; map['o'] = 1; map['y'] = 2; map['g'] = 3; map['b'] = 4; map['v'] = 5;

    int hist[128] = {0};
    for (int i = 0; i < program.length(); i++)
        hist[program[i]]++;

    int dist = 0;
    std::string colors = "rvbgyo";
    std::string nonZeroColors = "";
    for (int i = 0; i < colors.length(); i++)
        if (hist[colors[i]] != 0)
            nonZeroColors += colors[i];
    for (int i = 0; i < nonZeroColors.length(); i++)
        dist += 6 * (hist[nonZeroColors[i]] - 1) + (i == 0 ? (nonZeroColors[i] == 'r' ? 6 : map[nonZeroColors[i]]) : (map[nonZeroColors[i]] - map[nonZeroColors[i-1]] + 6) % 6);

    std::cout << dist << "\n";
}
