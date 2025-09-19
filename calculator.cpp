#include <iostream>

void clearScreen();
void nextLine(int times);

int main() {
    std::string appVersion = "v1.0";
    
    double num1, num2;
    char op;
    
    clearScreen();

    std::cout << "Calculator" << std::endl
              << "\n"
              << "Enter a number: ";

    std::cin >> num1;

    clearScreen();
    
    std::cout << "First Number: " << num1 << std::endl
              << "\n"
              << "(+, -, *, /)" << std::endl
              << "\n"
              << "Choose an operator: ";

    std::cin >> op;

    clearScreen();
    
    return 0;
}

void clearScreen() {
    int times = 50;

    for (int i = 0; i < times; i++) {
        std::cout << "\n";
    }

}

void nextLine(int times) {
    for (int i = 0; i < times; i++) {
        std::cout << "\n";
    }
}