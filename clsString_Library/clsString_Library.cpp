#include <iostream>
#include "clsString.h"


int main()
{
	string text;
	cout << "olz enter thr text " << endl;
	cin >> text;

	cout << "Number of capital letters : " << clsString::CountCapitalLetters(text) << endl;

	cout << "Number of small letters : " << clsString::CountSmallLetters(text) << endl;





}

