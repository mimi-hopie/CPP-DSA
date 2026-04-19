#include <iostream>
#include <cctype> //to check the characters

using namespace std;

//function to check if character is uppercase or lowercase
string check_uppercase(char a) {
	if (isupper(a)) {
		return "uppercase";
	}

	else {
		return "lowercase";
	}
}

int main() {
	char input;
	string uppercase_or_lowercase;

	cout << "Enter a single letter: ";
	cin >> input;

	uppercase_or_lowercase = check_uppercase(input);

	cout << result << "\n";

	return 0;
}