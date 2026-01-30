#include <iostream>
using namespace std;

class BankAccount
{
private:
    int accountNumber;
    string accountHolderName;
    double balance;

protected:
    void setBalance(double newBalance)
    {
        balance = newBalance;
    }

public:
    void SetAccountInfo()
    {

        cout << "Enter Account Number: ";
        cin >> accountNumber;

        cin.ignore();
        cout << "Enter Account Holder Name: ";
        getline(cin, accountHolderName);
        // cin>>accountHolderName;

        cout << "Enter Initial Balance: ";
        cin >> balance;
    }

    void deposit(double amount)
    {
        if (amount > 0)
        {
            balance = balance + amount;
        }
    }

    void withdraw(double amount)
    {
        if (amount <= balance)
        {
            balance = balance - amount;
            cout << "Withdrawn: " << amount << endl;
        }
        else
        {
            cout << "insufficient balance";
        }
    }

    double getBalance()
    {
        return balance;
    }

    void displayAccountInfo()
    {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder: " << accountHolderName << endl;
        cout << "Balance: " << balance << endl;
    }

    string CheckAccountexit()
    {
        return accountHolderName;
    }
};

class SavingsAccount : public BankAccount
{
private:
    double interestRate;

public:
    void SetSavingsAccount()
    {

        SetAccountInfo();
        cout << "Enter Interest Rate (%): ";
        cin >> interestRate;
    }

    void calculateInterest()
    {

        double savingInterestamount;
        savingInterestamount = getBalance() * interestRate / 100;

        cout << "Savings Interest Amount: " << savingInterestamount << endl;
    }
};

class CheckingAccount : public BankAccount
{
private:
    double overdraftLimit;

public:
    void SetCheckingAccount()
    {
        SetAccountInfo();
        cout << "Enter Overdraft limit: ";
        cin >> overdraftLimit;
    }

    void withdraw(double amount)
    {
        if (amount > 0 && amount <= (getBalance() + overdraftLimit))
        {
            setBalance(getBalance() - amount);
            cout << "Withdraw: " << amount << endl;
        }
        else
        {
            cout << "Insufficient balance including overdraft!" << endl;
        }
    }
};
class FixedDepositAccount : public BankAccount
{
public:
    double term;
    void SetFixedDepositAccount()
    {
        SetAccountInfo();
        cout << "Enter Term (months): ";
        cin >> term;
    }

    void calculateInterest()
    {

        double rate = 6;

        double fixedInterestamount = getBalance() * (rate / 100) * (term / 12);

        cout << "Fixed Interest Amount: " << fixedInterestamount << endl;
    }
};

int main()
{

    SavingsAccount s1;
    CheckingAccount c1;
    FixedDepositAccount f1;

    int choice;

    do
    {
        cout << "\n--- Bank Account Management ---\n";
        cout << "1. Create Savings Account\n";
        cout << "2. Create Checking Account\n";
        cout << "3. Create Fixed Deposit Account\n";
        cout << "4. Deposit Money\n";
        cout << "5. Withdraw Money\n";
        cout << "6. Display Account Info\n";
        cout << "7. Calculates interest \n";
        cout << "0. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice)
        {
        case 0:
            cout << "Exit The Program";
            break;
        case 1:
            if (s1.CheckAccountexit() == "")
            {

                s1.SetSavingsAccount();
            }
            else
            {
                cout << "Savings account was alredy created" << endl;
            }
            break;

        case 2:
            if (c1.CheckAccountexit() == "")
            {

                c1.SetCheckingAccount();
            }
            else
            {
                cout << "Checking account was alredy created" << endl;
            }
            break;

        case 3:
            if (f1.CheckAccountexit() == "")
            {

                f1.SetFixedDepositAccount();
            }
            else
            {
                cout << "Fixed account was alredy created" << endl;
            }
            break;

        case 4:
            int depositamount, type;

            cout << "Enter amount: ";
            cin >> depositamount;

            cout << "1. Savings" << endl;
            cout << "2. Checking" << endl;
            cout << "3. Fixed" << endl;
            cout << "Enter Account Type: ";
            cin >> type;

            if (type == 1)
            {
                if (s1.CheckAccountexit() == "")
                {
                    cout << "Account does not exit.\n";
                }
                else
                {
                    s1.deposit(depositamount);
                }
            }
            else if (type == 2)
            {
                if (c1.CheckAccountexit() == "")
                {
                    cout << "Account does not exit.\n";
                }
                else
                {
                    c1.deposit(depositamount);
                }
            }
            else if (type == 3)
            {
                if (f1.CheckAccountexit() == "")
                {
                    cout << "Account does not exit.\n";
                }
                else
                {
                    f1.deposit(depositamount);
                }
            }
            else
            {
                cout << "Invalid type!\n";
            }
            break;
        case 5:
            int withdrawamount, wtype;

            cout << "Enter amount: ";
            cin >> withdrawamount;

            cout << "1. Savings" << endl;
            cout << "2. Checking" << endl;
            cout << "3. Fixed" << endl;
            cout << "Enter Account Type: ";
            cin >> wtype;

            if (wtype == 1)
            {
                if (s1.CheckAccountexit() == "")
                {
                    cout << "Account does not exit.\n";
                }
                else
                {
                    s1.withdraw(withdrawamount);
                }
            }
            else if (wtype == 2)
            {
                if (c1.CheckAccountexit() == "")
                {
                    cout << "Account does not exit.\n";
                }
                else
                {
                    c1.withdraw(withdrawamount);
                }
            }
            else if (wtype == 3)
            {
                if (f1.CheckAccountexit() == "")
                {
                    cout << "Account does not exit.\n";
                }
                else
                {
                    f1.withdraw(withdrawamount);
                }
            }
            else
            {
                cout << "Invalid type!\n";
            }
            break;

        case 6:
            cout << "1. Savings" << endl;
            cout << "2. Checking" << endl;
            cout << "3. Fixed" << endl;
            cout << "Enter Account Type: ";
            cin >> type;

            if (type == 1)
            {
                if (s1.CheckAccountexit() == "")
                {
                    cout << "Account does not exit.\n";
                }
                else
                {
                    s1.displayAccountInfo();
                }
            }
            else if (type == 2)
            {
                if (c1.CheckAccountexit() == "")
                {
                    cout << "Account does not exit.\n";
                }
                else
                {
                    c1.displayAccountInfo();
                }
            }
            else if (type == 3)
            {
                if (f1.CheckAccountexit() == "")
                {
                    cout << "Account does not exit.\n";
                }
                else
                {
                    f1.displayAccountInfo();
                }
            }
            else
            {
                cout << "Invalid type!\n";
            }

            break;

        case 7:
            cout << "1. Savings" << endl;
            cout << "2. Fixed" << endl;
            cout << "Enter Account Type: ";
            cin >> type;

            if (type == 1)
            {
                if (s1.CheckAccountexit() == "")
                {
                    cout << "Account does not exit.\n";
                }
                else
                {
                    s1.calculateInterest();
                }
            }
            else if (type == 2)
            {
                if (f1.CheckAccountexit() == "")
                {
                    cout << "Account does not exit.\n";
                }
                else
                {
                    f1.calculateInterest();
                }
            }
            else
            {
                cout << "Invalid type!\n";
            }
            break;
        case 8:
            cout << "Exit The Program" << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
            break;
        }
    } while (choice > 0);
}