#include <fstream>
#include <iostream>
#include <vector>

int main() {
    std::ifstream file("4.txt");
    std::string buffer;
    std::vector<char> barcode;

    while (std::getline(file, buffer))
        for (char c : buffer)
            barcode.push_back(c);
    
    for (int i = 1; i <= barcode.size(); i++) {
        std::vector<char> instructions(i, '?');
        for (int j = 0; j < barcode.size(); j += i) {
            for (int k = j; k < barcode.size() && k < j + i; k++) {
                if (barcode[k] != '?') {
                    if (instructions[k - j] == '?') {
                        instructions[k - j] = barcode[k];
                    } else if (instructions[k - j] != barcode[k]){
                        goto next; 
                    }
                }
            }
        }
        
        std::cout << i << "\n";
        return 0;

        next:
    }
}
