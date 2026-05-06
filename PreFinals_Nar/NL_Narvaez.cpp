#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int rw = 4;
    int cl = 5;
    int num = 1;
    for (int i = 0; i < rw; i++) {
        for (int j = 0; j < cl; j++) {
            if (num > 20) break;
            if (num % 3 == 0) {
                cout << setw(3) << num << " ";
            } else {
                cout << setw(3) << "." << " ";
            }
            num++;
        }
        cout << endl;
    }
}

