#include "ViolationBase.h"

void ViolationBase::addViolation(string number, Violation violation)
{
	base[number].push_back(violation);
}

void ViolationBase::printViolations() const
{
	for (const auto& pair : base)
	{
		std::cout << "Number: " << pair.first << std::endl;
		for (const auto& violation : pair.second)
		{
			violation.print();
		}
	}
}

void ViolationBase::printViolationsByNumber(string number) const
{
	
	auto item = base.find(number);
	if (item == base.end())
	{
		std::cout << "Car not found!" << std::endl;
		return;
	}
	else {
		cout << "Car number: " << item->first << endl;
		for (const auto& vio : item->second)
		{
			vio.print();
			cout << endl;
		}
	}
}

double ViolationBase::getTotalSumByNumber(string number) const
{
	double sum = 0;
	auto item = base.find(number);
	if (item == base.end())
	{
		return 0;
	}
	else
	{
		for(const auto& vio : item->second)
		{
			sum += vio.getSum();
		}
	}

	return sum;
}

void ViolationBase::payViolation(string number, double money)
{
	auto item = base.find(number);
	if (item == base.end())
	{
		cout << "Car not found!" << endl;
		return;
	}
	else
	{
		for (auto& vio : item->second)
		{
			if (money <= 0)
			{
				break;
			}
			if (money >= vio.getSum())
			{
				money -= vio.getSum();
				vio.setSum(0);
				cout << "Violation paid!" << endl;
			}
			else
			{
				vio.setSum(vio.getSum() - money);
				money = 0;
				cout << "Sum of your violation has decreased and now you need to pay: " << vio.getSum() << endl;
			}
			
		}
		auto& list = item->second;

		for (auto it = list.begin(); it != list.end(); )
		{
			if (it->getSum() == 0)
			{
				it = list.erase(it);
			}
			else
			{
				++it;
			}
		}
		
	}
}


void ViolationBase::seachByPeriod(Date start, Date end) const
{
	for (const auto& num : base)
	{
		for (const auto& violation : num.second)
		{
			if (violation.getDate() >= start && violation.getDate() <= end)
			{
				cout << "Number: " << num.first << std::endl;
				violation.print();
			}
		}
	}
}
