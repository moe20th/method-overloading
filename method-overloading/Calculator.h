#pragma once
#include<string>
using namespace std;
class Calculator
{
public:
	int add(int num1, int num2);
	int add(int num1, int num2, int num3);
	float add(float num1, float num2);
	double add(double num1, double num2);

	double add(double num1, double num2, double num3);



	int add(int num1, double num2);
	int add(double num1, int num2);
	string add(string s1, string s2);
	char add(char s1, char s2);




};

