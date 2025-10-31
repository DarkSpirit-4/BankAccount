#pragma once
#include <iostream>
using namespace std;

class BankAccount
{
private:
	string ownerName;
	double balance;

public:

	BankAccount(string nom, double blc) {
		ownerName = nom;
		balance = blc;
	}

	void deposit(double montant) {
		if (montant > 0) {
		balance += montant;
		}
		else {
			cout << "Entrez un montant positif" << endl;
		}
	}

	void withdraw(double montant) {
		if (montant > balance) {
			cout << "Fonds insuffisants" << endl;
		}
		else if (montant < 0) {
			cout << "Entrez un montant positif" << endl;
		}
		else {
			balance = balance - montant;
		}
	}

	double getBalance() {
		return balance;
	}
};

