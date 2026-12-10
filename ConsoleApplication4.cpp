/*#include<iostream>
using namespace std;
int main()
{
	int num1, num2, temp1, temp2;
	int rem;
	cout << "Enter num1 : ";
	cin >> num1;
	cout << "Enter num2 : ";
	cin >> num2;
	temp1 = num1;
	temp2 = num2;
	if (temp1 < 0) {
		temp1 = - temp1;
	}
	if (temp2 < 0) {
		temp2 = - temp2;
	}
	while (temp2 != 0) {
		rem = temp1 % temp2;
		temp1 = temp2;
		temp2 = rem;
	}
	cout << "GCD of " << num1 << " and " << num2 << " is " << temp1<< endl;
	return 0;

}*/
#include <iostream>
using namespace std;
int _GCD(int, int);
int _LCM(int, int);
int main() {
	int n1,n2;
	cout << "Enter num1: ";
	cin >> n1;
	cout << "Enter num2: ";
	cin >> n2;
	int GCD = _GCD(n1,n2);
	cout << "GCD of " << n1 << " and " << n2 << " is: " << GCD;
	int LCM = _LCM(n1,n2);
	cout << "LCM of " << n1 << " and " << n2 << " is " << LCM;
	return 0;

}
int _GCD(int temp1, int temp2) {
	int rem;
	if (temp1 < 0) {
		temp1 = -temp1;
	}
	if (temp2 < 0) {
		temp2 = -temp2;
	}
	while (temp2 != 0) {
		rem = temp1 % temp2;
		temp1 = temp2;
		temp2 = rem;
	}
	return temp1;

}
int _LCM(int a, int b) {
	int LCM;
	LCM = (a * _GCD(a, b)) / b;
	return LCM;
}