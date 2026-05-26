#pragma once
#include <string>
#include <vector>
#include <map>
#include <iostream>
#include "Date.h"
using namespace std;

class Violation
{
	Date date;
	string description;
	double sum;
public:
	Violation();
	Violation( Date date,string description, double sum);
	
	string getDescription() const;
	double getSum() const;
	Date getDate()const;
	void setSum(double sum);

	void print() const;
};

