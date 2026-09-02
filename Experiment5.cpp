#include <iostream>
#include <string>
using namespace std;
class BankAccount
{
private:
    long long accountNumber;
    string accountHolder;
    double balance;
public:
    BankAccount(long long accountNo, string name, double initialBalance)
    {
        accountNumber = accountNo;
        accountHolder = name;
        if (initialBalance >= 0)
        {
            balance = initialBalance;
        }
        else
        {
            balance = 0;
            cout << "Invalid initial balance!" << endl;
        }
    }
    void deposit(double amount)
    {
        if (amount > 0)
        {
            balance = balance + amount;
            cout << "Deposit successful!" << endl;
            cout << "Amount deposited: Rs. " << amount << endl;
        }
        else
        {
            cout << "Invalid deposit amount!" << endl;
        }
    }
    void withdraw(double amount)
    {
        if (amount <= 0)
        {
            cout << "Invalid withdrawal amount!" << endl;
        }
        else if (amount > balance)
        {
            cout << "Insufficient balance!" << endl;
        }
        else
        {
            balance = balance - amount;
            cout << "Withdrawal successful!" << endl;
            cout << "Amount withdrawn: Rs. " << amount << endl;
        }
    }
    void display()
    {
        cout << "\n--- Account Details ---" << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Balance: Rs. " << balance << endl;
    }
};
int main()
{
    BankAccount account(1234567890, "Shriya", 5000);
    account.display();
    account.deposit(2000);
    account.withdraw(1500);
    account.display();
    return 0;
}