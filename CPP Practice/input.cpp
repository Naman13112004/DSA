#include <iostream>
#include <vector>

int main() {
    std::vector<int> arr;
    int num;
    
    // Read input until EOF or non-integer input
    while (std::cin >> num) {
        arr.push_back(num);
    }
    
    // Output results
    for (int i : arr) {
        std::cout << i << " ";
    }
    
    return 0;
}