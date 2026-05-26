#include "Violation.h"

Violation::Violation()
{

}

Violation::Violation(Date date, string description, double sum)
{
	this->date = date;
	this->description = description;
	this->sum = sum;
}

string Violation::getDescription() const
{
    return this->description;
}

double Violation::getSum() const
{
    return this->sum;
}

Date Violation::getDate() const
{
    return this->date;
}

void Violation::setSum(double sum)
{
    this->sum = sum;
}

void Violation::print() const
{
	
    cout << "Date: " << date << endl;
    cout << "Description: " << this->description << endl;
    cout << "Sum: " << this->sum << endl;
    cout << endl;
}
