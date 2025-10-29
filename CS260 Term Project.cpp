#include "Customer.h"
#include "Account.h"

int main() 
{
	Customer* accountCustomer = new Customer("John", "Doe", "123 Main St", "555-1234", "shit");
	accountCustomer->PrintInfo();

	system("pause");
	return 0;
}