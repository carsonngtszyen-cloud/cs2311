#include <iostream>
using namespace std;

int main() {
	char b;
	double a, c;
	cout << "Enter the equation:" << "\n";
	cin >> a >> b >> c;
	if (!cin) {
		cout << "Invalid input."<< "\n";
		return 0;
	}
	switch (b) {
	case '+':
		cout << a << "+" << c << "=" << a + c << endl;
		break;
	case '-':
		cout << a << "-" << c << "=" << a - c << endl;
		break;
	case '*':
		cout << a << "*" << c << "=" << a*c << endl;
		break;
	case '/':
		cout << a << "/" << c << "=" << a / c << endl;
		break;
	case '>':
		cout  << a << ">" << c  << "=" << ((a > c) ? 'T' : 'F') << endl;
		break;
	case '<':
		cout << a << "<" << c  << "=" << ((a < c) ? 'T' : 'F') << endl;
		break;
	case '=':
		cout << "(" << a << "==" << c << ")" << "=" << ((a == c) ? 'T' : 'F') << endl;
		break;
	default :
		cout << "Invalid Operation."<<endl;
		break;

	}
}