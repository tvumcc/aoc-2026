#include <iostream>
#include <fstream>
#include <vector>

int main() {
    std::ifstream file("4.txt");
    std::string barcode;
    int total = 0;

    while (std::getline(file, barcode)) {
        for (int i = 1; i <= barcode.length(); i++) {
            std::vector<char> instructions(i, '?');
            for (int j = 0; j < barcode.length(); j += i) {
                for (int k = j; k < barcode.length() && k < j + i; k++) {
                    if (barcode[k] != '?') {
                        if (instructions[k - j] == '?') {
                            instructions[k - j] = barcode[k];
                        } else if (instructions[k - j] != barcode[k]){
                            goto next; 
                        }
                    }
                }
            }
            
            total += i;
            break;

            next:
        }
    }

    std::cout << total << "\n";
}
