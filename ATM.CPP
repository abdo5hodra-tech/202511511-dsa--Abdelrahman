#include <iostream>
#include <string>
using namespace std;

// Constants
const int MAX_TRANSACTIONS = 100;
const int DEFAULT_PIN = 12345;
const int MAX_ATTEMPTS = 3;

// Global variables (or you can pass them, but for simplicity we use global)
int balance = 0;
string transactionHistory[MAX_TRANSACTIONS];
int transactionCount = 0;

// Function prototypes
bool authenticate();
void showMainMenu();
void checkBalance();
void depositMoney();
void withdrawMoney();
void showTransactionHistory();

int main() {
    cout << "\033[36m";  // Cyan color
    cout << "\t===========\n";
    cout << "\t BK ATM SYSTEM\n";
    cout << "\t===========\n";
    cout << "\033[0m";    // Reset color

    if (!authenticate()) {
        cout << "\033[31mToo many failed attempts. Exiting...\033[0m\n";
        return 1;
    }

    int choice;
    do {
        showMainMenu();
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                checkBalance();
                break;
            case 2:
                depositMoney();
                break;
            case 3:
                withdrawMoney();
                break;
            case 4:
                showTransactionHistory();
                break;
            case 5:
                cout << "\033[32mThank you for using BK ATM. Goodbye!\033[0m\n";
                break;
            default:
                cout << "\033[31mInvalid choice. Please try again.\033[0m\n";
        }
    } while (choice != 5);

    return 0;
}

// Function to authenticate user with PIN (max 3 attempts)
bool authenticate() {
    int pin;
    int attempts = 0;
    bool success = false;

    while (attempts < MAX_ATTEMPTS && !success) {
        cout << "Enter your PIN: ";
        cin >> pin;

        if (pin == DEFAULT_PIN) {
            cout << "\033[32m\nLogin Successful\033[0m\n";
            cout << "\033[35mWelcome to BK ATM\033[0m\n";
            success = true;
        } else {
            attempts++;
            int remaining = MAX_ATTEMPTS - attempts;
            cout << "\033[31mIncorrect PIN. " << remaining << " attempt(s) left.\033[0m\n";
        }
    }
    return success;
}

void showMainMenu() {
    cout << "\n\033[34m======== MAIN MENU =========\033[0m\n";
    cout << " [1] Check Balance\n";
    cout << " [2] Deposit Money\n";
    cout << " [3] Withdraw Money\n";
    cout << " [4] Transaction History\n";
    cout << " [5] Exit\n";
    cout << "\033[34m============================\033[0m\n";
}

void checkBalance() {
    cout << "\033[32mCurrent Balance: " << balance << " FRW\033[0m\n";
}

void depositMoney() {
    int amount;
    cout << "Enter amount to deposit: ";
    cin >> amount;

    if (amount <= 0) {
        cout << "\033[31mInvalid amount.\033[0m\n";
        return;
    }

    balance += amount;
    transactionHistory[transactionCount++] = "Deposited: " + to_string(amount) + " FRW";

    cout << "\033[32mDeposit Successful!\n";
    cout << "New Balance: " << balance << " FRW\033[0m\n";
}

void withdrawMoney() {
    int amount;
    cout << "Enter amount to withdraw: ";
    cin >> amount;

    if (amount <= 0) {
        cout << "\033[31mInvalid amount.\033[0m\n";
        return;
    }

    if (amount > balance) {
        cout << "\033[31mInsufficient Funds!\033[0m\n";
    } else {
        balance -= amount;
        transactionHistory[transactionCount++] = "Withdrawn: " + to_string(amount) + " FRW";

        cout << "\033[32mWithdrawal Successful!\n";
        cout << "Withdrawn Amount: " << amount << " FRW\n";
        cout << "Remaining Balance: " << balance << " FRW\033[0m\n";
    }
}

void showTransactionHistory() {
    cout << "\n\033[36m===== TRANSACTION HISTORY =====\033[0m\n";
    if (transactionCount == 0) {
        cout << "\033[31mNo transactions found.\033[0m\n";
    } else {
        for (int i = 0; i < transactionCount; i++) {
            cout << "  " << (i + 1) << ". " << transactionHistory[i] << endl;
        }
    }
    cout << "\033[36m================================\033[0m\n";
}