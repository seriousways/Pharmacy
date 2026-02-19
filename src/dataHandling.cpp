#include "dataHandling.h"

string dataHandling::inputText()
{
	string input;

	getline(cin, input);

	return input;
}

string dataHandling::inputText(int stringSize)
{
	string input;
	bool invalid = true;

	while(invalid)
	{
		getline(cin, input);

		if(input.size() > stringSize || input.size() == 0)
		{
			cout<<"Invalid input. Please, try again."<<endl;
		}
		else
		{
			invalid = false;
		}
	}

	return input;
}

float dataHandling::inputNumber()
{
	float number;
	string input;
	bool invalid = true;
	const regex validator ("([0-9]*(\.[0-9]*))");

	while(invalid)
	{
		getline(cin, input);

		if(regex_match(input, validator))
		{
			number = stof(input);
			number = round(number * 100)/100;
			invalid = false;
		}
		else
		{
			cout<<"Invalid input! Please, try again"<<endl;
		}
	}
	return number;
}

int dataHandling::inputIndex()
{
	int index;
	string input;
	const regex validator ("[0-9]+");
	bool invalid = true;

	while(invalid)
	{
		getline(cin, input);

		if(regex_match(input, validator))
		{
			index = stoi(input);
			invalid = false;
		}
		else
		{
			cout<<"Invalid input! Please, try again"<<endl;
		}
	}

	return index;
}
