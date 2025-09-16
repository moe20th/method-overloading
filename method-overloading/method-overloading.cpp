#include <iostream>
#include"Calculator.h"
using namespace std;

int checkI() {
	return int(4);
}
double checkD() {
	return double(5.5f);
}
double checkF() {
	return float(4.5f);
}
bool checkB() {
	return bool(true);
}
string checkS() {
	return string("moe");
}

int main(){
	cout << checkI() << endl;
	cout << checkD() << endl;
	cout << checkF() << endl;
	cout << checkB() << endl;
	cout << checkS() << endl;
	Calculator c1;
	cout << c1.add(1, 2) << endl;

	//cout << c1.add(1, 2, 3.0) << endl;  //error
	//cout << c1.add(1, 2.0, 3.0) << endl; //error
	cout << c1.add(1.0, 2.0, 3.0) << endl;


	cout << c1.add(1.5, 2) << endl;
	cout << c1.add(2.0f, 2.0f) << endl;
	cout << c1.add(1.5, 2) << endl;
	cout << c1.add(1.0f, 22.4f) << endl;
	cout << c1.add('a', 'b') << endl;
	cout << c1.add("a", "b") << endl;

	 

}
