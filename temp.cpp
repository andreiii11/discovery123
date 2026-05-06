// Narvaez, Jasper John L.
#include <iostream>
#include <iomanip>
using namespace std;

int main () {
	int num;
	int i = 100;
	int a = 1;
	do {
		cout << "Enter a number: ";
		cin >> num;
	} while (num > i || num < a);
		cout << "Successful!";
		return 0;
}
