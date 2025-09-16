#include "Calculator.h"
#include<iostream>
using namespace std;

int Calculator::add(int num1, int num2)
{
	cout << "Im the int num1, int num2\n";
	return num1+num2;
}

int Calculator::add(int num1, int num2, int num3)
{
	cout << "Im the int num1, int num2, int num3\n";
	return 0;
}

float Calculator::add(float num1, float num2)
{
	cout << "Im the float num1, float num2\n";
	return 0.0f;
}

double Calculator::add(double num1, double num2)
{
	cout << "Im the double num1, double num2\n";
	return 0.0;
}

double Calculator::add(double num1, double num2, double num3)
{
	cout << "Im the double num1, double num2, double num3\n";
	return 0.0;
}

int Calculator::add(int num1, double num2)
{
	cout << "Im the int num1, double num2\n";
	return 0;
}

int Calculator::add(double num1, int num2)
{
	cout << "Im the double num1, int num2\n";
	return 0;
}

string Calculator::add(string s1, string s2)
{
	cout << "Im the string s1, string s2\n";
	return s1+s2;
}


char Calculator::add(char s1, char s2)
{
	cout << "Im the char s1, char s2\n";
	return s1+s2;
}




