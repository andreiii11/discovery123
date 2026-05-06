#include <iostream>
using namespace std;
int main () {
	int dis[5] = {8, 6, 2, 10, 4};
	int mx = dis[0];
	for (int i = 1; i < 5; i++) {
		if (dis[i] > mx) {
			mx = dis[i];
		}
	}
	cout << "Largest = " << mx;
	return 0;
}

