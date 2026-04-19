#include <iostream>

using namespace std;

int main() {
	double array[5]; //initialize the array to hold 5 numbers
	double sum = 0.0; //this will be added on to in the for loop
	double average;

	cout << "Enter 5 numbers: \n";

	for (int i = 0; i < 5; i++) { //for loop doesn't end until the user has entered 5 numbers
		cout << "Enter number " << (i + 1);
		cin >> array[i];

		sum += array[i]; //number is added to the previous sum
	}

	average = sum / 5; //calculating the average of the array

	cout << "average = " << average << "\n";

	return 0;
}