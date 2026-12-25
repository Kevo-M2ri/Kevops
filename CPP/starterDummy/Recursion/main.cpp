#include <iostream>

using namespace std;

int F(int n) {
	if (n <= 1) {
		return n;
	}
	else {
		return F(n - 1) + F(n - 2);
	}
}


int main() {
	int n;
	cout << "Please enter a starting number: ";
	cin >> n;
	for (int i = 0; i < n; i++) {
		cout << F(i);
		if (i < n - 1) {
			cout << ", ";
		}
	}
	cout << endl;
	return 0;
}
