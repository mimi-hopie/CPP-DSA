#include <iostream>
#include <cmath>

using namespace std;

//function to get area of square = side^2
int area_of_square(int side) {
	return pow(side, 2);
}

//function to get perimeter = side * 4
int perimeter_of_square(int side) {
	return side * 4;
}

int main() {
	int length;
	int area;
	int perimeter;

	cout << "Enter the length of the square: ";
	cin >> length;

	//calling the functions for area and perimeter
	area = area_of_square(length);
	perimeter = perimeter_of_square(length);

	cout << "area = " << area << "\n";
	cout << "perimeter = " << perimeter << "\n";

	return 0;
}
