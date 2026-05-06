#include <iostream>
#include <string>
using namespace std;
int main() {
	string txt1, txt2, txt3;
	cout << "Mike: giivveee mheeeee... 'hic' a nuuuuuummmmbrrr... twin onee... tennnn... 'hic'";
	cout << "\n\nYou: ";
	getline(cin, txt1);
	cout << "\n*Door opens* \n\nDave: Mike, i need your help on- are you drinking again??";
	cout << "\n\nYou: ";
	getline(cin, txt2);
	cout << "\n\nDave: dammit mike, i told you not to drink on the job! *sighs* sorry about this sir, how about i'll take over for now?";	
	cout << "\n\nMike: hheeeeyyyyyy! whrooo told ye... 'hic'... tuu taek meeeeeee job... 'hic' huuuh??";
	cout << "\n\nDave: C'mon man, don''t do this now...";
	cout << "\n\nYou: ";
	getline(cin, txt3);
	cout << "\n\nDave: please excuse us for a bit, sir.";
	cout << "\n\n*window shutters closes in front of you.*";
	cout << "\n\n*you hear muffled noises on the other side*";
	int ch1;
	do {
		cout << "\n\n[you can either wait or make them hurry up type 1 or 2]\n\n[what is your choice?]: ";
	cin >> ch1;
	
	if (ch1 == 1) 	cout << "*you start banging at the metal shutters*\n\nYou:";
	else if (ch1 == 2) cout << "*you wait patiently as you take a look at your surroundings. eventually, the shutters finally opens back up.*";
	} while (ch1 < 1 || ch1 > 2);
} 
