
#include <iostream>
#include "Violation.h"
#include "ViolationBase.h"

int main()
{
    ViolationBase base;
    
	base.addViolation("AA1234BB", Violation(Date(2026, 5, 2), "Speeding", 650));
	base.addViolation("AA1234BB", Violation(Date(2026, 5, 15), "Parking", 300));
	base.addViolation("AO1234BO", Violation(Date(2026, 3, 9), "Parking", 300));
	base.addViolation("AO1164BO", Violation(Date(2025, 6, 24), "Speeding", 650));
	base.addViolation("AO1164BO", Violation(Date(2025, 9, 25), "Speeding", 650));
	base.addViolation("AO1144BO", Violation(Date(2026, 5, 29), "Parking", 300));

	base.printViolations();

	cout << "~~~~~~~~~~~~~~~~~~~print by number~~~~~~~~~~~~~~~~~~~~~~~~~" << endl; 
	cout << endl;
	base.printViolationsByNumber("AO1164BO");

	cout << "Total sum for AO1164BO: " << base.getTotalSumByNumber("AO1164BO") << endl;

	base.payViolation("AO1164BO", 750);
	cout << "~~~~~~~~~~~~~~~~~~~print after paid~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
	base.printViolations();
	cout << "~~~~~~~~~~~~~~~~~~~search period~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
	base.seachByPeriod(Date(2026, 5, 1), Date(2026, 5, 30));


    return 0;
}
