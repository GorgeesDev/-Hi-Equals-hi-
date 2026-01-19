#include <iostream>

using namespace std;

int strcmp_case_insensitive(string string1, string string2) {

	if (string1.length() < string2.length()) {
		return -1;
	}
	else if (string1.length() == string2.length()) {
		return 0;
	}
	else if (string1.length() > string2.length()) {
		return 1;
	}

}

int main() {

	cout << strcmp_case_insensitive("hello", "bye") << endl;

	cout << strcmp_case_insensitive("hi", "hi") << endl;

	cout << strcmp_case_insensitive("bye", "hello") << endl;

	cout << strcmp_case_insensitive("by--e", "hello") << endl;

	cout << strcmp_case_insensitive("by..e", "hello") << endl;

	cout << strcmp_case_insensitive("by00e", "hello") << endl;

	string example = "by  e";

	cout << strcmp_case_insensitive(example, "hello") << endl;

	cout << example << endl;

}