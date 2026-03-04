// E-Wallet Top-Up and Spending Guard.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

class EWallet
{
    private:
        int balance;
    public:
        void set_balance(int bal)
        {
            if (bal >= 0)
            {
                balance = bal;
            }
            else
            {
                cout << "Invalid Balance!" << endl;
            }
        }
        int get_balance()
        {
            return balance;
        }
        void spend(int spent)
        {
            if (spent >= 0 && spent <= balance)
            {
                balance = balance - spent;
            }
            else
            {
                cout << "Payment Declined!" << endl;
            }
        }
};

int main()
{
    EWallet wallet;

    int initial_balance;
    int spend_amount;

    cout << "Set initial balance: ";
    cin >> initial_balance;
    cout << "Set spending amount: ";
    cin >> spend_amount;

    wallet.set_balance(initial_balance);
    wallet.spend(spend_amount);

    cout << "Final Balance: " << wallet.get_balance() << endl;

    return 0;
}
