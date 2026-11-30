#include <iostream>

int fibonacci(int n) {
    if (n == 0) {
        return 0;
    } 

    if (n == 1) {
        return 1;
    }

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int count;

    std::cout << "Input a number: ";
    std::cin >> count;
    
    if (count < 0) {
        std::cout << "Count of number can't be a negative. \n";
        return 0;
    }

    std::cout << "Fibonacci number:";

    for (int i = 0; i < count; i++) {
        std::cout << ' ' << fibonacci(i);
    }

    std::cout << '\n';

    return 0;
}