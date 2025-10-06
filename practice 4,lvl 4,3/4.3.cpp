#include <iostream>

using namespace std;

int main() {
	int sum = 0;
	int i ;
	const int H = 100;
	const int LIM = 1000;
	for (i = 1; i <= H; i++) {
		sum+=i;
		if (sum > LIM){
			break;	
		}	
	}
	cout << "Sum: " << sum << endl;
	cout << "Stopped at number: " << i;
	return 0;
}