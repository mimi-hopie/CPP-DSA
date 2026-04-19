#include <iostream>
#include <cmath> //for the r^3 calculation

using namespace std;

int main() {
	double radius;
	double volume;
	const double pi = 3.142;
	//used double instead of int because I expect the volume to have decimals

	cout << "Enter the radius: ";
	cin >> radius;

	volume = (4.0 / 3.0) * pi * pow(radius, 3);
	//used decimals so that 4/3 is not rounded off to 1

	cout << "volume = " << volume << "\n";

	return 0;
}