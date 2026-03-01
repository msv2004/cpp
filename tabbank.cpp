#include <iostream>
#include <iomanip>
#include <vector>

using namespace std;

struct BankAccount {
    int accountNumber;
    string accountName;
    string accountType;
    double balance;
};

void displayAccounts(const vector<BankAccount>& accounts) {
    cout << setw(15) << "Account Number" << setw(20) << "Account Name" << setw(15) << "Account Type" << setw(15) << "Balance" << endl;
    cout << "--------------------------------------------------------------" << endl;

    for (const BankAccount& account : accounts) {
        cout << setw(15) << account.accountNumber << setw(20) << account.accountName << setw(15) << account.accountType << setw(15) << fixed << setprecision(2) << account.balance << endl;
    }
}

int main() {
    vector<BankAccount> accounts; 
    char choice;
    do {
        BankAccount account;
        cout << "Enter Account Number: ";
        cin >> account.accountNumber;
        cin.ignore(); 
        cout << "Enter Account Name: ";
        getline(cin, account.accountName);
        cout << "Enter Account Type: ";
        getline(cin, account.accountType);
        cout << "Enter Initial Balance: ";
        cin >> account.balance;

        accounts.push_back(account);

        cout << "Do you want to add another account? (Y/N): ";
        cin >> choice;
    } while (toupper(choice) == 'Y');

    cout << "\nBank Account Details:\n";
    displayAccounts(accounts);

    int accountNumber;
    double withdrawalAmount;
    cout << "\nEnter the Account Number for withdrawal: ";
    cin >> accountNumber;
    cout << "Enter the withdrawal amount: ";
    cin >> withdrawalAmount;

    for (BankAccount& account : accounts) {
        if (account.accountNumber == accountNumber) {
            if (withdrawalAmount <= account.balance) {
                account.balance -= withdrawalAmount;
                cout << "Withdrawal successful. Updated balance: " << account.balance << endl;
            } else {
                cout << "Insufficient funds for withdrawal." << endl;
            }
            break;
        }
    }

    cout << "\nUpdated Bank Account Details:\n";
    displayAccounts(accounts);
}
