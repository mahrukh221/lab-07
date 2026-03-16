#include <iostream>
using namespace std;

class Account
{
protected:
    int accountNumber;
    string accountHolderName;
    double balance;
    string accountType;

public:
    Account(int num, string name, double bal, string type)
    {
        accountNumber = num;
        accountHolderName = name;
        balance = bal;
        accountType = type;
    }

    void deposit(double amount)
    {
        balance += amount;
        cout << "Deposited: " << amount << endl;
    }

    virtual void withdraw(double amount)
    {
        if (amount <= balance)
        {
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        }
        else
        {
            cout << "Insufficient balance" << endl;
        }
    }

    virtual void calculateInterest()
    {
        cout << "Interest calculation depends on account type." << endl;
    }

    virtual void printStatement()
    {
        cout << "Account Statement" << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Holder Name: " << accountHolderName << endl;
        cout << "Balance: " << balance << endl;
        cout << "Account Type: " << accountType << endl;
    }

    void getAccountInfo()
    {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Holder: " << accountHolderName << endl;
        cout << "Type: " << accountType << endl;
    }
};

class SavingsAccount : public Account
{
private:
    double interestRate;
    double minimumBalance;

public:
    SavingsAccount(int num, string name, double bal, double rate, double minBal)
        : Account(num, name, bal, "Savings")
    {
        interestRate = rate;
        minimumBalance = minBal;
    }

    void calculateInterest()
    {
        double interest = balance * interestRate / 100;
        balance += interest;
        cout << "Savings Interest Added: " << interest << endl;
    }

    void withdraw(double amount)
    {
        if (balance - amount >= minimumBalance)
        {
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        }
        else
        {
            cout << "Cannot withdraw. Minimum balance must be maintained." << endl;
        }
    }

    void printStatement()
    {
        Account::printStatement();
        cout << "Interest Rate: " << interestRate << "%" << endl;
        cout << "Minimum Balance: " << minimumBalance << endl;
    }
};

class CheckingAccount : public Account
{
private:
    double transactionFee;

public:
    CheckingAccount(int num, string name, double bal, double fee)
        : Account(num, name, bal, "Checking")
    {
        transactionFee = fee;
    }

    void withdraw(double amount)
    {
        double total = amount + transactionFee;
        if (total <= balance)
        {
            balance -= total;
            cout << "Withdrawn:"<< amount << "Fee:"<< transactionFee<< endl;
        }
        else
        {
            cout << "Insufficient balance for withdrawal and fee." << endl;
        }
    }

    void printStatement()
    {
        Account::printStatement();
        cout << "Transaction Fee: " << transactionFee << endl;
    }
};

class FixedDepositAccount : public Account
{
private:
    double fixedInterestRate;

public:
    FixedDepositAccount(int num, string name, double bal, double rate)
        : Account(num, name, bal, "Fixed Deposit")
    {
        fixedInterestRate = rate;
    }

    void calculateInterest()
    {
        double interest = balance * fixedInterestRate / 100;
        balance += interest;
        cout << "Fixed Deposit Interest Added:"<< interest << endl;
    }

    void withdraw(double amount)
    {
        cout << "Withdrawal is not allowed before maturity in Fixed Deposit"<< endl;
    }

    void printStatement()
    {
        Account::printStatement();
        cout << "Fixed Interest Rate:"<< fixedInterestRate <<"%"<< endl;
    }
};

int main()
{
    SavingsAccount s1(101, "mahrukh",300,4,200);
    CheckingAccount c1(102, "shiham",4000, 50);
    FixedDepositAccount f1(103, "sara",10000, 7);

    s1.deposit(1000);
    s1.withdraw(2000);
    s1.calculateInterest();
    s1.printStatement();

    cout << endl;

    c1.withdraw(500);
    c1.printStatement();

    cout << endl;

    f1.calculateInterest();
    f1.printStatement();

    return 0;
}
