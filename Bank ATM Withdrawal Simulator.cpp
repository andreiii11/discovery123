#include <iostream>
#include <iomanip>
using namespace std;
int main () {
	int out;
	float bal = 1000.00;
	float fpin = 1234;
	float nbal = bal - out;

	cout << "Enter 4-digit pin: ";
	cin >> fpin;
	 if (fpin == 1234) {
	 	cout << "PIN accepted." << endl;
	 	cout << "\nWelcome!" << endl;
	 	cout << "balance: $" << bal;
	 } else {
	 	cout << "\nERROR: INCORRECT PIN! ACCESS DENIED!";
	 	return 0;
	 }
	
	cout << "\nEnter amount to withdraw: $";
	cin >> out;
	if (out <= 0) {
		cout << "\nERROR: AMOUNT MUST BE POSITIVE!";
		return 0;
	} else if (out > 1000) {
		cout << "\nERROR: MAXIMUM WITHDRAWAL IS $500 PER TRANSACTION!";
		return 0;
	} else if (out % 20 != 0) {
		cout << "\nERROR: AMOUNT MUST BE IN MULTIPLES OF $20!";
		return 0;
	} else {
		cout << "\nTRANSACTION SUCCESSFUL!" << endl;
		nbal = bal - out;
		cout << "\nWithdrawn: $" << out << endl;
		cout << "New Balance: $" << nbal << endl;
	}
	
	
	if (nbal == 0) {
		cout << "\nYour account is now empty." << endl;
	} else if (nbal <= 100) {
		cout <<"\nWarning: Low Balance!" ;
	} else {
		cout << "";
	}
	
	cout << "\n\nThank you for banking with us!";
		
}
