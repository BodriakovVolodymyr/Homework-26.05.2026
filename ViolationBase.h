#pragma once
#include "Violation.h"
class ViolationBase
{
	map<string, vector<Violation>> base;
public:
	void addViolation(string number, Violation violation);
	void printViolations() const;
	void printViolationsByNumber(string number) const;
	double getTotalSumByNumber(string number) const;
	void payViolation(string number, double money);
	void seachByPeriod(Date start, Date end) const;
};

