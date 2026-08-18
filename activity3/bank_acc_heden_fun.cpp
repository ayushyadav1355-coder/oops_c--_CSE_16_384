//Design a class to represent bank account with proper data hiding and member function for deposit and withdrawal option
#include<iostream>
using namespace std;

class BankAccount
{
    private:
        int accountNumber;
        string accountHolderName;
        double balance;
public:
     void createAccount()
     {
      cout<<"Enter Account Number: ";
      cin>>accountNumber;
                
      cout<<"Enter Account Holder Name: ";
      cin>>accountHolderName;

      cout<<"Enter Initial Balance: ";
      cin>>balance;
    }
//deposit function
void deposit()
{
 double amount;
 cout<<"Enter Amount to Deposit: ";
 cin>>amount;

    if(amount > 0)
   {
     balance+=amount;
        cout<<"Amount Deposited Successfully!"<<endl;
   }
    else
    {
        cout<<"Invalid Amount!"<<endl;
    }
}

//withdrawal function
void withdraw()
{
 double amount;
 cout<<"Enter Amount to Withdraw: ";
 cin>>amount;
    if(amount > 0 && amount <= balance)
    {
     balance-=amount;
         cout<<"Amount Withdrawn Successfully!"<<endl;
    }
     else
   {
        cout<<"Insufficient Balance!"<<endl;
    }
}
//print account details
void display()
{
    cout <<"Account Details: "<<endl;
    cout <<"Account Number: "<<accountNumber<<endl;
    cout <<"Account Holder Name: "<<accountHolderName<<endl;
    cout <<"Balance: "<<balance<<endl;
}
};

int main()
{
    BankAccount account;
    int choice;

    account.createAccount();
    do
    {
        cout<<"Bank Account Menu"<<endl;
        cout<<"1. Deposit"<<endl;
        cout<<"2. Withdraw"<<endl;
        cout<<"3. Display Account Details"<<endl;
        cout<<"4. Exit"<<endl;
        cout<<"Enter your choice: ";
        cin>>choice;

        switch(choice)
        {
            case 1:
                account.deposit();
                break;
            case 2:
                account.withdraw();
                break;
            case 3:
                account.display();
                break;
            case 4:
                cout<<"Thank you for using the banking system!"<<endl;
                break;
            default:
                cout<<"Invalid Choice! Please try again."<<endl;
        }
    } while(choice != 4);
    return 0;
}

