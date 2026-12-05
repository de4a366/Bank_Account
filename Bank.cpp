#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

class Account
{
    double balance = 0;
    public:
    void deposit(double b)
    {
        if(b <= 0)
        {
            cout << "Invalid amount\n";
            return;
        }
        if(b > 0)
        {
            balance += b;
            cout << "Deposited " << b << " EGP. New balance: " << balance << " EGP" << endl;
        }
    }
    void withdraw(double x)
    {
        if(x <= 0)
        {
            cout << "Invalid amount\n";
            return;
        }
        if(balance - x >= 0)
        {
            balance -= x;
            cout << "Withdraw occurs successfully. New balance: " << balance << endl;
        }
        else 
        {
            cout << "error! insuffient funds. current balance: " << balance;
        }
    }
    void viewBalance()
    {
        cout << "Current balance: "<<balance<<" EGP"<<endl;
    }
};

int main()
{
    Account a;
    double y;
    int choise;
        cout << "===Bank system===" << endl;
        cout << "1.Deposit" << endl;
        cout << "2.Withdraw" << endl;
        cout << "3.Check Balance" << endl;
        cout << "4.Exit" << endl;
        do
        {
            cout << "Choose an option: ";
            cin >> choise;
            cout << endl;
            switch(choise)
            {
            case 1:
                cout << "Enter amount to deposit: ";
                cin >>y;
                cout << endl;
                a.deposit(y);
                break;
                case 2:
                cout << "Enter amount to Withdraw: ";
                cin >>y;
                cout << endl;
                a.withdraw(y);
                break;
                case 3:
                cout << "Current Balance: ";
                a.viewBalance();
                cout << endl;
                break;
                case 4:
                cout << "Goodbye!\n";
                break;
                default:
                    cout << "Invalid choise! try again\n";
        }
    } while (choise != 4);
    return 0;
}