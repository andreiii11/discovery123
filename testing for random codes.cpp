#include <iostream>
using namespace std;

int main() {
    // 1. FOR LOOP: Using user input to set the loop limit
    int limit;
    cout << "Enter how many times to repeat the for-loop: ";
    cin >> limit;
    for (int i = 1; i <= limit; i++) {
        cout << "Iteration " << i << endl;
    }

    // 2. WHILE LOOP: Repeating until the user types a specific "stop" value
    int input = 0;
    cout << "\nEnter numbers to sum (Type -1 to stop): " << endl;
    int sum = 0;
    while (input != -1) {
        sum += input;
        cout << "Enter a number: ";
        cin >> input;
    }
    cout << "Total Sum: " << sum << endl;

    // 3. DO-WHILE LOOP: Perfect for "Input Validation"
    // It keeps asking until the user enters a valid choice (1-3)
    int choice;
    do {
        cout << "\nMenu:\n1. Say Hello\n2. Say Goodbye\n3. Exit\n";
        cout << "Choose an option (1-3): ";
        cin >> choice;
        
        if (choice == 1) cout << "Hello!" << endl;
        else if (choice == 2) cout << "Goodbye!" << endl;
        
    } while (choice < 1 || choice > 3); // Repeats if choice is not 1, 2, or 3

    return 0;
}

+
