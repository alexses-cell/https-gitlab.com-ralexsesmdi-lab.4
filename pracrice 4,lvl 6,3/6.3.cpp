#include <iostream> 

int main() {
    int number; 
    int count = 0; 
    int sum = 0; 
    int max = 0; 
    int min = 0; 
    bool firstInput = true; 
    std::cout << "Enter numbers (0 to stop): " << std::endl;
    while (true) {
        std::cin >> number; 
        if (number == 0) {
            break; 
        }
        count++;
        sum += number;
        if (firstInput) {
            max = min = number; 
            firstInput = false;
        }
        else {
            if (number > max) {
                max = number;
            }
            if (number < min) {
                min = number;
            }
        }
    }   
    if (count > 0) {
        std::cout << "Number of entered numbers: " << count << std::endl;
        std::cout << "Sum of all numbers: " << sum << std::endl;
        std::cout << "Arithmetic mean: " << static_cast<double>(sum) / count << std::endl;
        std::cout << "Maximum number: " << max << std::endl;
        std::cout << "Minimum number: " << min << std::endl;
    }
    else {
        std::cout << "No numbers were entered." << std::endl;
    }
    return 0;
}

