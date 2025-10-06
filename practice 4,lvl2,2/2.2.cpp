#include <iostream>

using namespace std;

int main() {
	
	int i = 1;
	int x = 1;
	while (i <=5 ) {
		i++;
		x *= i;
	}
	cout <<"5! = " << x;
	return 0;
}