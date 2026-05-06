#include <iostream>
using namespace std;
int main () {
	int set[4];
	for (int i = 0; i < 4; i++) {
		cout << "ent num" << i + 1 << ": ";
		cin >> set[i];
	}
	cout << "\n\nOut:\n";
	for (int i = 0; i < 4; i++) {
		cout << set[i] << endl;
	}
	return 0;
}
