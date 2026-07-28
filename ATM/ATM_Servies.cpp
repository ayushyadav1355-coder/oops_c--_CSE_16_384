#include <iostream>
using namespace std;

class ATM
{
private:
    int pin;
    float balance;

public:
    ATM()
    {
        pin = 1234;
        balance = 5000;
    }

    void checkBalance()
    {
        cout << "Current Balance = " << balance << endl;
    }

    void depositMoney()
    {
        float amount;
        cout << "Enter amount to deposit: ";
        cin >> amount;
        balance = balance + amount;
        cout << "Deposit successful!" << endl;
        cout << "New Balance = " << balance << endl;
    }

    void withdrawMoney()
    {
        float amount;
        cout << "Enter amount to withdraw: ";
        cin >> amount;

        if (amount <= balance)
        {
            balance = balance - amount;
            cout << "Please collect your cash!" << endl;
            cout << "Remaining Balance = " << balance << endl;
        }
        else
        {
            cout << "Insufficient Balance!" << endl;
        }
    }

    void changePin()
    {
        int oldPin, newPin;
        cout << "Enter old PIN: ";
        cin >> oldPin;

        if (oldPin == pin)
        {
            cout << "Enter new 4-digit PIN: ";
            cin >> newPin;
            pin = newPin;
            cout << "PIN changed successfully!" << endl;
        }
        else
        {
            cout << "Incorrect PIN!" << endl;
        }
    }

    bool verifyPin()
    {
        int userPin;
        cout << "Enter PIN: ";
        cin >> userPin;
        if (userPin == pin)
        {
            return true;
        }
        else
        {
            cout << "Invalid PIN!" << endl;
            return false;
        }
    }
};

int main()
{
    ATM myAtm;

    if (!myAtm.verifyPin())
    {
        return 0;
    }

    int choice;
    do
    {
        cout << "\n--- ATM MENU ---" << endl;
        cout << "1. Check Balance" << endl;
        cout << "2. Deposit Money" << endl;
        cout << "3. Withdraw Money" << endl;
        cout << "4. Change PIN" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            myAtm.checkBalance();
            break;
        case 2:
            myAtm.depositMoney();
            break;
        case 3:
            myAtm.withdrawMoney();
            break;
        case 4:
            myAtm.changePin();
            break;
        case 5:
            cout << "Thank you for using the ATM!" << endl;
            break;
        default:
            cout << "Invalid choice! Try again." << endl;
        }
    } while (choice != 5);

    return 0;
}