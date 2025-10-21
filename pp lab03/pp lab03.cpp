#include <iostream>
using namespace std;

int main() {
	cout << "podaj liczbe a: ";
	int a;
	cin >> a;

	cout << "podaj liczbe b: ";
	int b;
	cin >> b;

	if (a == b) {
		cout << "liczba a oraz b sa rowne";
	}
	else if (a > b) {
		cout << "liczba a jest wieksza niz liczba b";
	}
	else {
		cout << "liczba b jest wieksza niz liczba a";
	}
}