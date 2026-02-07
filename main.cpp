//
//
//
#include <iostream>
#include <conio.h>

using namespace std;

struct Employee
{
	int ID;
	string FirstName;
	string LastName;
	float HoursWorked = 0;
	float HourlyRate = 0;
};
Employee* GetEmployeeData()
{
	Employee* pEmployee = new Employee;
	cout << "Enter the ID of the employee: ";
	cin >> pEmployee->ID;
	cout << "Enter the first name of the employee: ";
	cin >> pEmployee->FirstName;
	cout << "Enter the last name of the employee: ";
	cin >> pEmployee->LastName;
	cout << "Enter the amount of hours the employee worked this week: ";
	cin >> pEmployee->HoursWorked;
	cout << "Enter the employee's hourly pay rate: ";
	cin >> pEmployee->HourlyRate;
	cout << "\n";
	return pEmployee;
}
float CalculatePay(Employee *employees)
{
	float pay = 0;
	pay = employees->HoursWorked * employees->HourlyRate;
	return pay;
}
void PrintReport(Employee *employees, int size)
{ 
	int i = 0;
	float pay = 0;
	float totalpay = 0;
	for (int i = 0; i < size; i++)
	{
		pay = CalculatePay(&employees[i]);
		cout << employees[i].ID << ". " << employees[i].FirstName << " " << employees[i].LastName << ": $" << pay <<"\n";
		totalpay += pay;
	}
	cout << "\nTotal Weekly Labor Cost\n";
	cout << "-------------------------\n";
	cout << "$ " << totalpay;
}
int main()
{
	cout << "How many employees?: ";
	int size = 0;
	cin >> size;
	cout << "\n";

	Employee* employees = new Employee[size];

	for (int i = 0; i < size; i++)
	{
		employees[i] = *GetEmployeeData();
	}
	cout << "Pay Report\n";
	cout << "----------\n";

	PrintReport(employees, size);

	delete[] employees;

	(void)_getch();
	return 0;
}