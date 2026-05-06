#include <iostream>
using namespace std;
int main () {
	double i = 0;
	double t = 0;
	int c = 0;
	while (i != -1) {
		cout << "Enter quiz score: ";
		cin >> i;
		if (i != -1) {
			t += i;
			c++;
		}
	} 
	if (c > 0) {
		double a = t / c;
		cout << "Average score: " << a;
	}
}
