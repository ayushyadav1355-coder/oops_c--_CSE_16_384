// develop a program to develop a construter and types of it and to demonstrat the behaviar and object management and its life cycel 

#include <iostream>
#include <string>

using namespace std;

class ATM {
private:
    string accountHolder;
    int accountNumber;
    double balance;
    int *transactionHistory;
    int historySize;

public:
    // 1. Default Constructor
    ATM() {
        accountHolder = "Default User";
        accountNumber = 1000;
        balance = 0.0;
        historySize = 1;
        transactionHistory = new int[historySize];
        transactionHistory[0] = 0;
        cout << "[Life Cycle] Default Constructor called for: " << accountHolder << "\n";
    }

    // 2. Parameterized Constructor
    ATM(string name, int accNo, double initialBalance, int logLimit) {
        accountHolder = name;
        accountNumber = accNo;
        balance = initialBalance;
        historySize = logLimit;
        transactionHistory = new int[historySize];
        for (int i = 0; i < historySize; i++) {
            transactionHistory[i] = 0;
        }
        cout << "[Life Cycle] Parameterized Constructor called for: " << accountHolder << "\n";
    }

    // 3. Constructor with Default Arguments
    ATM(string name, int accNo, double initialBalance = 500.0) {
        accountHolder = name;
        accountNumber = accNo;
        balance = initialBalance;
        historySize = 2;
        transactionHistory = new int[historySize];
        for (int i = 0; i < historySize; i++) {
            transactionHistory[i] = 0;
        }
        cout << "[Life Cycle] Constructor with Default Arguments called for: " << accountHolder << "\n";
    }

    // 4. Copy Constructor (Deep Copy for dynamic memory)
    ATM(const ATM &other) {
        accountHolder = other.accountHolder + " (Copied)";
        accountNumber = other.accountNumber + 1;
        balance = other.balance;
        historySize = other.historySize;
        
        transactionHistory = new int[historySize];
        for (int i = 0; i < historySize; i++) {
            transactionHistory[i] = other.transactionHistory[i];
        }
        cout << "[Life Cycle] Copy Constructor called for: " << accountHolder << "\n";
    }

    // 5. Dynamic Constructor
    ATM(int customSize) {
        accountHolder = "Dynamic Memory User";
        accountNumber = 9999;
        balance = 1000.0;
        historySize = customSize;
        transactionHistory = new int[historySize];
        for (int i = 0; i < historySize; i++) {
            transactionHistory[i] = (i + 1) * 100;
        }
        cout << "[Life Cycle] Dynamic Constructor allocated " << historySize << " slots for: " << accountHolder << "\n";
    }

    // Object Behavior Methods
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << accountHolder << " deposited: " << amount << " | Balance: " << balance << "\n";
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << accountHolder << " withdrew: " << amount << " | Balance: " << balance << "\n";
        } else {
            cout << "Transaction failed for " << accountHolder << ": Insufficient balance.\n";
        }
    }

    void display() {
        cout << "\n--- Account Summary ---\n";
        cout << "Holder : " << accountHolder << "\n";
        cout << "Acc No : " << accountNumber << "\n";
        cout << "Balance: " << balance << "\n";
        cout << "History: ";
        for (int i = 0; i < historySize; i++) {
            cout << transactionHistory[i] << " ";
        }
        cout << "\n-----------------------\n";
    }

    // Destructor (Object Life Cycle End)
    ~ATM() {
        delete[] transactionHistory;
        cout << "[Life Cycle] Destructor called. Cleaned up resources for: " << accountHolder << "\n";
    }
};

int main() {
    cout << "=== 1. Demonstrating Default Constructor ===\n";
    ATM user1;
    user1.display();

    cout << "\n=== 2. Demonstrating Parameterized Constructor ===\n";
    ATM user2("Alice", 101, 5000.0, 3);
    user2.deposit(1500.0);
    user2.withdraw(2000.0);
    user2.display();

    cout << "\n=== 3. Demonstrating Copy Constructor ===\n";
    ATM user3 = user2;
    user3.display();

    cout << "\n=== 4. Demonstrating Constructor with Default Arguments ===\n";
    ATM user4("Bob", 102);
    user4.display();

    cout << "\n=== 5. Demonstrating Dynamic Constructor & Scope Life Cycle ===\n";
    {
        ATM tempUser(4);
        tempUser.display();
    } // tempUser gets destroyed here when leaving scope

    cout << "\n=== Exiting Main Scope (Remaining Objects Destroyed) ===\n";
    return 0;
}