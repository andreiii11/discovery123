#include <iostream>
#include <iomanip>
using namespace std;
int main () {
	int num1, num2, tm, res;
	cout << "please enter first number: ";
	cin >> num1;
	cout << "please enter second number: ";
	cin >> num2;
	cout << "please input a valid operator (+, -, *, /): ";
	cin >> tm;
	if (tm == '+') {
		cout << "result: " << num1 + num2;
	} else if (tm == '-') {
		cout << "result: " << num1 - num2;
	} else if (tm == '*') {
		cout << "result: " << num1 * num2;
	} else if (tm == '/') {
		cout << "result: " << num1 / num2;
	} else {
		cout << "INVALID OPERATOR/NUMBER ENTERED!" << endl;
	}
}


