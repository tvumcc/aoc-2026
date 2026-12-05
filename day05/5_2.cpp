#include <fstream>
#include <iostream>
#include <vector>
#include <format>
#include <set>

int performOperation(std::string op, int display) {
    int oldDisplay = display;
    if (op.length() == 1) {
        display = display * 10 + (op[0] - '0');
    } else if (op[0] == '*') {
        display *= (op[1] - '0');
    } else if (op[0] == '/') {
        char a = op[1];
        display /= (op[1] - '0');
    } else if (op == "bksp") {
        display /= 10; 
    } else if (op == "oct") {
        display = std::stoi(std::format("{:o}", display));
    } else if (op.substr(1, 2) == "->") {
        std::string displayStr = std::to_string(display);
        display = 0;
        for (int i = 0; i < displayStr.length(); i++) {
            if (displayStr[i] == op[0]) {
                display = (display * 10) + (op[3] - '0');
            } else {
                display = (display * 10) + (displayStr[i] - '0');
            }
        }
    }
    if (std::to_string(display).length() > 4)
        return oldDisplay;
    return display;
}

void solve(std::vector<std::string> buttons, std::set<int>& nums, int display, int depth) {
    nums.insert(display);

    for (int i = 0; i < buttons.size(); i++) {
        std::string button = buttons[i];
        int newDisplay = performOperation(button, display);
        if (nums.count(newDisplay))
            continue;
        solve(buttons, nums, performOperation(button, display), depth + 1);
    }
}

int main() {
    // Parse buttons
    std::ifstream file("5.txt");
    std::vector<std::string> buttons;
    std::string buffer;
    
    while (std::getline(file, buffer, ' '))
        buttons.push_back(buffer.substr(1, buffer.length()-2));

    for (std::string button : buttons)
        std::cout << button << "\n";

    std::set<int> nums;
    solve(buttons, nums, 0, 0);

    int total = 0;
    for (int num : nums) {
        total += num;
    }
    std::cout << total << "\n";
}
