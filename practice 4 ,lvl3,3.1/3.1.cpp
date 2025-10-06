#include <iostream>
using namespace std;

int main() {
   const int r = 5, c = 5;
    for (int i = 1; i <= r; i++) {      
        for (int j = 1; j <= c; j++) {
            cout << i<<"*"<< j <<"=" << i * j << " ";
            if (i * j < 10) {
                cout << "  ";
            }
            else {
                cout << " ";
            }
        }
        cout << endl; 
    }
    return 0;
}




