#include <iostream>
using namespace std;

/*
ZAD1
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

ZAD2
int main() {
	cout << "podaj liczbe a: ";
	int a;
	cin >> a;

	cout << "podaj liczbe b: ";
	int b;
	cin >> b;

	if (a == b) {
		cout << "liczba a oraz b sa rowne";
	} else{
		if (a > b) {
			cout << "liczba a jest wieksza niz liczba b";
		}
		else {
			cout << "liczba b jest wieksza niz liczba a";
		}
	}
}

ZAD 3
int main() {
	cout << "podaj wspolczynnik r: ";
	float r;
	cin >> r;

	if (0.7 <= r and r <= 1) {
		cout << "bardzo silna korelacja dodatnia";
	}
	else if (r >= 0.5) {
		cout << "silna korelacja dodatnia";
	}
	else if (r >= 0.3) {
		cout << "umiarkowana korelacja dodatnia";
	}
	else if (r >= 0.2) {
		cout << "slaba korelacja dodatnia";
	}
	else if (r >= 0) {
		cout << "brak korelacji";
	}
}

ZAD4

int main() {
	cout << "podaj liczbe a: ";
	float a;
	cin >> a;

	cout << "podaj liczbe b: ";
	float b;
	cin >> b;

	cout << "podaj znak dla pozadanego dzialania (+, -, *, /): ";
	char znak;
	cin >> znak;

	switch (znak) {
	case '+':
		cout << a + b;
		break;
	case '-':
		cout << a - b;
		break;
	case '*':
		cout << a * b;
		break;
	case '/':
		if (b != 0) {
			cout << a / b;
			break;
		}
		else {
			cout << "nie mozna dzielic przez 0";
			break;
		}
	default:
		cout << "nie podano dobrego znaku";
	}

}

ZAD5
int main() {
	bool zmienna = true;
	while (zmienna) {
		cout << "1";
	}
}

ZAD6
int main() {

	while (1) {
		cout << "\npodaj liczbe a: ";
		float a;
		cin >> a;

		cout << "podaj liczbe b: ";
		float b;
		cin >> b;

		cout << "podaj znak dla pozadanego dzialania (+, -, *, /): ";
		char znak;
		cin >> znak;

		switch (znak) {
		case '+':
			cout << a + b;
			break;
		case '-':
			cout << a - b;
			break;
		case '*':
			cout << a * b;
			break;
		case '/':
			if (b != 0) {
				cout << a / b;
				break;
			}
			else {
				cout << "nie mozna dzielic przez 0";
				break;
			}
		default:
			cout << "nie podano dobrego znaku";
		}
		cout << "\nczy chcesz zakonczyc dzialanie kalkulatora? (wpisz 1 aby zakonczyc) ";
		int qqq;
		cin >> qqq;

		if (qqq == 1) {
			break;
		}
	} return 0;

}

*/
