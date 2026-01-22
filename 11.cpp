#include <iostream>
using namespace std;

void deposit(string userName, float *balance, float amount) {
    if (amount > 0) {
        *balance += amount;
        cout << userName << " deposited " << amount << " successfully." << endl;
    } else {
        cout << "Invalid deposit amount for " << userName << "." << endl;
    }
}

void withdraw(string userName, float *balance, float amount) {
    if (amount > 0 && amount <= *balance) {
        *balance -= amount;
        cout << userName << " withdrew " << amount << " successfully." << endl;
    } else {
        cout << "Withdrawal failed for " << userName << ". Insufficient balance or invalid amount." << endl;
    }
}

void transfer(string fromUser, float *fromBalance, string toUser, float *toBalance, float amount) {
    if (amount > 0 && amount <= *fromBalance) {
        *fromBalance -= amount;
        *toBalance += amount;
        cout << "Transfer of " << amount << " from " << fromUser << " to " << toUser << " successful." << endl;
    } else {
        cout << "Transfer failed. Insufficient funds or invalid amount." << endl;
    }
}

void showBalance(string userName, float balance) {
    cout << "Current balance of " << userName << ": " << balance << endl;
}

int main() {
    string user1;
    cin>>user1;
    string user2;
    cin>>user2;
    float balance1;
    cin>>balance1;
    float balance2;
    cin>>balance2;

    // Show initial balances
    showBalance(user1, balance1);
    showBalance(user2, balance2);
    cout << endl;

    // Alice deposits money
    deposit(user1, &balance1, 200);
    showBalance(user1, balance1);
    cout << endl;

    // Bob tries to withdraw more than balance
    withdraw(user2, &balance2, 600);
    showBalance(user2, balance2);
    cout << endl;

    // Bob successfully withdraws
    withdraw(user2, &balance2, 300);
    showBalance(user2, balance2);
    cout << endl;

    // Transfer from Alice to Bob
    transfer(user1, &balance1, user2, &balance2, 250);
    showBalance(user1, balance1);
    showBalance(user2, balance2);

    return 0;
}
