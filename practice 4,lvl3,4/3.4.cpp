#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 5; i++) {
        int x = 1;
        for (int j = 1; j <= i; j++) {
            std::cout << x;
            x ++ ;
        }
        std::cout << std::endl;
    }
    return 0;

}