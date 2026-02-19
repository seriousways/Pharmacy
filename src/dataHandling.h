#pragma once
#ifndef DATAHANDLING_H_
#define DATAHANDLING_H_

#include<string>
#include<iostream>
#include<regex>
#include<cmath>

using namespace std;

class dataHandling {
public:
	string inputText(int stringSize);
	string inputText();

	int inputIndex();
	float inputNumber();
};

#endif /* DATAHANDLING_H_ */
