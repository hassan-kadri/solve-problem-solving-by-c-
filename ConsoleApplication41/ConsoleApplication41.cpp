#include <iostream>
#include <string>
using namespace std;
void readnumbers(float& a, float& b) {
	cout << "'plase enter the number one'" << endl;
	cin >> a;
	cout << "plase enter the number thow  : " << endl;
	cin >> b;

}

void clauctature(float a, float b) {
	string tools;
	cout << "plase enter shap now clacute ( - , * ,/ ,+):" << endl;
	cin >> tools;
	if (tools =="+")
	{
		cout << "resulat = " << a + b << endl;
	}
	else if (tools == "-") {
		cout << "resulat = " << a - b << endl;
	}
	else if (tools == "/") {
		cout << "resulat = " << a / b << endl;
	}
	else if (tools == "*") {
		cout << "resulat = " << a*b << endl;
	}
	else {
		cout << "no opertion no error !" << endl;
	}
}


int main() {
	float a, b;
readnumbers(a, b);
clauctature(a,b);

}