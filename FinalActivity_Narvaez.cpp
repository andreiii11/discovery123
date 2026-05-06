#include <iostream>
#include <iomanip>
using namespace std;
int main () {
	int val[5];
	int mval;
	int d = 0;
	for (int i=0;i<5;i++) {
		cout << "Enter val" << i+1 << ": ";
		cin >> val[i];
		if (i==0||val[i]>mval) {
			mval = val[i];
		}
	}
	do {
		cout << val[d] << "";
		d++;
} while (d<5);
	cout << "\nhighest: " << mval;
}
