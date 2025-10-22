#include <iostream>

using namespace std;

int gcdcal(int n1, int n2) {
	int small, big, gcd = 0;

	if (n1 > n2) {
		big = n1;
		small = n2;
	}
	else {
		big = n2;
		small = n1;
	}

	for (int i = 1; i <= small; i++) {
		if (n1 % i == 0 && n2 % i == 0) {
			gcd = i;
		}
	}

	return gcd;
}

int main() {
	int n1, n2,lcm=1;

	cout << "Give me the first number: ";
	cin >> n1;
	cout << "Give me the second number: ";
	cin >> n2;

	cout << (n1 * n2) / gcdcal(n1, n2);

	return 0;
}