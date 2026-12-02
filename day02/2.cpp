#include <iostream>
#include <fstream>

int main() {
    std::ifstream file("2.txt");
    std::string program;
    file >> program;

    int map[128];
    map['r'] = 0; map['o'] = 1; map['y'] = 2; map['g'] = 3; map['b'] = 4; map['v'] = 5;
    
    int pos = 0;
    int dist = 0;
    for (int i = 0; i < program.length(); i++) {
        if (map[program[i]] == pos) dist += 6;
        else dist += ((map[program[i]] - pos) + 6) % 6;
        pos = map[program[i]];
    }
    std::cout << dist << "\n";
}
