#include <iostream>
using namespace std;

int main() {
	int days;
	int seconds;

	cout << "Enter the number of days: ";
	cin >> days;

	seconds = days * 24 * 3600; //convert days into hours then hours into seconds

	cout << seconds << " seconds \n";

	return 0;
}