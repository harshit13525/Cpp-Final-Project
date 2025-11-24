#include <iostream>
using namespace std;

class BankAccount
{
private:
    double balance = 5000;
    int accountNumber = 123654789;
    string ownerName = "Harshit";

public:
    BankAccount(int accNo, string name, double bal)
    {
        cout << endl<< "Account Number : " << accountNumber << endl;
        cout << "Account Holder : " << ownerName << endl;
        cout << "Balance : " << balance << endl;
    }
    void deposit(double amount)
    {
        balance += amount;
        cout << "\t\tSucssesfully Deposited: " << amount << endl;
    }

    void withdraw(double amount)
    {
        if (amount > balance)
            cout << endl    << "\t\tInsufficient balance !!!" << endl;
        else
        {
            balance -= amount;
            cout << endl    << "\t\tSucssesfully Withdrawn: " << amount << endl;
        }
    }

    void displayAccountInfo()
    {
     cout << endl<< "Account Number : " << accountNumber << endl;
        cout << "Account Holder : " << ownerName << endl;
        cout << "Balance : " << balance << endl;
    }
};

int main()
{
  BankAccount acc1(101,"Harshit",5000);
    do{
    int option;
    cout << endl<< "~~~~~~~~~~ Bank ~~~~~~~~~~" << endl<< endl;
    cout << "1. Deposit" << endl;
    cout << "2. Withdraw" << endl;
    cout << "3. Display Account Info" << endl;
    cout << "0. Exit"<<endl;

    cout<<endl<<"Enter your choice :- ";
    cin>>option;

    if (option == 1)
    {
        double amount;
        cout << "Enter amount: ";
        cin >> amount;
        acc1.deposit(amount);
    }
    else if (option == 2)
    {
        double amount;
        cout << "Enter amount: ";
        cin >> amount;
        acc1.withdraw(amount);
    }
    else if (option == 3)
    {
        acc1.displayAccountInfo();
    }else if (option == 0)
    {
        break;
    }
    else
    {
        cout<<"Invalid Choise...";
    }
    }while (1);

    acc1.deposit(1500);
    acc1.withdraw(2000);
}