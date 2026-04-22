#include <iostream>
using namespace std;

class BankAccount
{
private:
	int balance;
public:
	void setBalance(int amount)
	{
		balance = amount;
	}
	bool operator==(BankAccount second_account)
	{
		if (balance == second_account.balance)
		{
			return true;
		}
		else
		{
			return false;
		}
	}
};

int main()
{
	BankAccount acc1;
	BankAccount acc2;

	int balance1;
	int balance2;

	cout << "Enter balance 1: ";
	cin >> balance1;

	cout << "Enter balance 2: ";
	cin >> balance2;

	acc1.setBalance(balance1);
	acc2.setBalance(balance2);

	if (balance1 == balance2)
	{
		cout << "Both accounts have the same balance" << endl;
	}
	else
	{
		cout << "Both accounts do not have the same balance" << endl;
	}

	return 0;
}