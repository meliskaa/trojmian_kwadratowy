#include <iostream>
#include <math.h>
using namespace std;

int main() {
	float a = 0, b = 0, c = 0, delta = 0;
	cout << "Podaj wspó³czynnik a"; cin >> a;
	cout << "Podaj wspó³czynnik b"; cin >> b;
	cout << "Podaj wspó³czynnik c"; cin >> c;

	if (a != 0) {
		delta = b * b - 4 * a * c;
		if (delta < 0) {
			cout << "Brak miejsc zerowych";
				return 0;
		}
		else if (delta == 0) {
			cout << "x0 jest równe" << (-b)
		}
	}
}