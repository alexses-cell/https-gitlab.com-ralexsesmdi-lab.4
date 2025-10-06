//Проверка на простые числа
#include <iostream>

using namespace std;

int main() {
    for (int i= 2; i <= 20; i++) {
        bool isPrime = true;
        for (int j = 2; j < i; j++) {
            if (i % j == 0) {
                isPrime = false;
                break;
            }
        }
        if (isPrime)
            cout << i << "  - prime number" << std::endl;
        else if(!isPrime)
            cout << i << "  - not prime number" << std::endl;
    }
    return 0;
}
