/*
OOP Mini Project Number 1
Category: Core OOP Concepts

Project: Bank Account System

Features:
1. Stores account holder name and balance.
2. Deposit money.
3. Withdraw money (if sufficient balance).
4. Check current balance.
*/

#include <iostream>
#include <string>

using namespace std;

// -------------------- CLASS DEFINITION --------------------

class BankAccount
{
private:
    string accountHolder;
    double balance;

public:
    // Constructor
    BankAccount(string holder, double initialBalance = 0)
    {
        accountHolder = holder;
        balance = initialBalance;
    }

    // Deposit Method
    double deposit(double amount)
    {
        if (amount <= 0)
        {
            cout << "Deposit amount must be positive." << endl;
            return balance;
        }

        balance += amount;
        cout << "Deposited " << amount
             << ". New Balance = " << balance << endl;

        return balance;
    }

    // Withdraw Method
    double withdraw(double amount)
    {
        if (amount <= 0)
        {
            cout << "Withdrawal amount must be positive." << endl;
            return balance;
        }

        if (amount > balance)
        {
            cout << "Insufficient balance." << endl;
            return balance;
        }

        balance -= amount;

        cout << "Withdrew " << amount
             << ". New Balance = " << balance << endl;

        return balance;
    }

    // Check Balance Method
    double checkBalance()
    {
        cout << "Account Holder: " << accountHolder
             << ", Current Balance = " << balance << endl;

        return balance;
    }

    // Display Account Information
    void display()
    {
        cout << "Account Holder: " << accountHolder
             << ", Balance: " << balance << endl;
    }
};

// -------------------- MAIN FUNCTION --------------------

int main()
{
    // Create a bank account for Yasir with starting balance 100000
    BankAccount account1("Yasir", 100000);

    // Display account details
    account1.display();

    // Check balance
    account1.checkBalance();

    // Deposit 500
    account1.deposit(500);

    // Try to withdraw more money than balance
    account1.withdraw(200000);

    // Try to withdraw a negative amount
    account1.withdraw(-100);

    // Deposit a negative amount
    account1.deposit(-300);

    // Withdraw a valid amount
    account1.withdraw(2000);

    // Final balance check
    account1.checkBalance();

    return 0;
}
