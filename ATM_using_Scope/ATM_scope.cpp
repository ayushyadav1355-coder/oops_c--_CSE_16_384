#include <iostream>
#include <limits>
using namespace std;

class ATM
{
private:
    int pin;
    float balance;

public:
    ATM();
    void checkBalance();
    void depositMoney();
    void withdrawMoney();
    void changePin();
    bool verifyPin();
    void clearInput(); // Helper to clean bad terminal input
};

ATM::ATM()
{
    pin = 1234;
    balance = 5000;
}

void ATM::clearInput()
{
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void ATM::checkBalance()
{
    cout << "Current Balance = " << balance << endl;
}

void ATM::depositMoney()
{
    float amount;
    cout << "Enter amount to deposit: ";
    if (cin >> amount && amount > 0)
    {
        balance = balance + amount;
        cout << "Deposit successful!" << endl;
        cout << "New Balance = " << balance << endl;
    }
    else
    {
        cout << "Invalid amount!" << endl;
        clearInput();
    }
}

void ATM::withdrawMoney()
{
    float amount;
    cout << "Enter amount to withdraw: ";
    if (cin >> amount && amount > 0)
    {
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
    else
    {
        cout << "Invalid amount!" << endl;
        clearInput();
    }
}

void ATM::changePin()
{
    int oldPin, newPin;
    cout << "Enter old PIN: ";
    if (cin >> oldPin)
    {
        if (oldPin == pin)
        {
            cout << "Enter new 4-digit PIN: ";
            if (cin >> newPin)
            {
                pin = newPin;
                cout << "PIN changed successfully!" << endl;
            }
            else
            {
                cout << "Invalid input!" << endl;
                clearInput();
            }
        }
        else
        {
            cout << "Incorrect PIN!" << endl;
        }
    }
    else
    {
        cout << "Invalid input!" << endl;
        clearInput();
    }
}

bool ATM::verifyPin()
{
    int userPin;
    cout << "Enter PIN: ";
    if (cin >> userPin)
    {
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
    else
    {
        cout << "Invalid PIN input!" << endl;
        clearInput();
        return false;
    }
}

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

        if (!(cin >> choice))
        {
            cout << "Invalid choice! Please enter a number." << endl;
            myAtm.clearInput();
            continue;
        }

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
            cout << "Invalid choice! Choose between 1 and 5." << endl;
        }
    } while (choice != 5);

    return 0;
}