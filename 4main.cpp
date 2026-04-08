#include <iostream>   // library for input/output (cin, cout)
#include <stdio.h>    // C library (not really necessary here)
using namespace std;  // avoid writing std:: before cin, cout

/* ===================== MULTIPLE ACCOUNTS ===================== */

// structure to define an account
struct Account1 {
    int id;        // account ID
    float balance; // account balance
};

Account1 accList[100]; // array to store up to 100 accounts
int n = 0;             // number of accounts

// create a new account
void createAccount() {
    cout << "Enter ID: ";        // ask user to input ID
    cin >> accList[n].id;        // store ID in array

    accList[n].balance = 0;      // initial balance = 0
    n++;                         // increase account count

    cout << "Account created successfully!\n"; // success message
}
//This function allows users to create new accounts and stores them in an array.”
// deposit money (multiple accounts)
void deposit() {
    int id;       // variable to store ID
    float money;  // amount to deposit

    cout << "Enter ID: ";
    cin >> id;    // input ID

    // loop through all accounts
    for (int i = 0; i < n; i++) {
        if (accList[i].id == id) { // if account is found
            cout << "Enter deposit amount: ";
            cin >> money;          // input money

            if (money > 0) {       // check valid amount
                accList[i].balance += money; // add money
                cout << "Deposit successful!\n";
            } else {
                cout << "Invalid amount!\n"; // invalid input
            }
            return; // exit function after processing
        }
    }

    cout << "Account not found!\n"; // if no match found
}
//“This function searches for the account and adds money to its balance.”
// withdraw money (multiple accounts)
void withdraw() {
    int id;
    float money;

    cout << "Enter ID: ";
    cin >> id;

    // search for account
    for (int i = 0; i < n; i++) {
        if (accList[i].id == id) {
            cout << "Enter withdraw amount: ";
            cin >> money;

            // check withdraw condition
            if (money > 0 && money <= accList[i].balance) {
                accList[i].balance -= money; // subtract money
                cout << "Withdrawal successful!\n";
            } else {
                cout << "Insufficient balance or invalid amount!\n";
            }
            return;
        }
    }

    cout << "Account not found!\n";
}
//“This function searches for the account and allows users to withdraw money from it.”
// display all accounts
void showAll() {
    for (int i = 0; i < n; i++) { // loop through accounts
        cout << "ID: " << accList[i].id
             << " | Balance: " << accList[i].balance << endl; // print info
    }
}
//“This function shows all stored accounts and their balances.”
/* ===================== SINGLE ACCOUNT ===================== */

// structure for single account
struct SingleAccount {
    int id;
    float balance;
};

// default account
SingleAccount singleAcc = {999, 1000};

// check single account
void checkSingle() {
    cout << "Single Account ID: " << singleAcc.id << endl;
    cout << "Balance: " << singleAcc.balance << endl;
}
//“This account is used for quick testing without creating new accounts.”
// deposit into single account
void depositSingle() {
    float amount;
    cout << "Enter deposit amount: ";
    cin >> amount;

    if (amount > 0) {               // validate amount
        singleAcc.balance += amount; // add money
        cout << "Deposit successful!\n";
    } else {
        cout << "Invalid amount!\n";
    }
}

// withdraw from single account
void withdrawSingle() {
    float amount;
    cout << "Enter withdraw amount: ";
    cin >> amount;

    if (amount > 0 && amount <= singleAcc.balance) {
        singleAcc.balance -= amount; // subtract money
        cout << "Withdrawal successful!\n";
    } else {
        cout << "Insufficient balance or invalid amount!\n";
    }
}

/* ===================== MAIN MENU ===================== */

int main() {
    int choice; // variable for menu choice

    do {
        // display menu
        cout << "\n========== BANK SYSTEM MENU ==========\n";
        cout << "1. Create Account (Multiple)\n";
        cout << "2. Deposit (Multiple)\n";
        cout << "3. Withdraw (Multiple)\n";
        cout << "4. Show All Accounts\n";
        cout << "5. Check Single Account\n";
        cout << "6. Deposit (Single)\n";
        cout << "7. Withdraw (Single)\n";
        cout << "0. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice; // get user input

        // handle user choice
        switch (choice) {
            case 1: createAccount(); break;
            case 2: deposit(); break;
            case 3: withdraw(); break;
            case 4: showAll(); break;
            case 5: checkSingle(); break;
            case 6: depositSingle(); break;
            case 7: withdrawSingle(); break;
            case 0: cout << "Goodbye!\n"; break;
            default: cout << "Invalid choice!\n";
        }

    } while (choice != 0); // loop until user exits

    return 0; // end program
}