#include "BankAccount.h"
#include <iostream>
using namespace std;

int main() {
	double montant;

	BankAccount Compte1("Agent", 150);

	int choix = -1;

	while (choix != 0) {
		cout << endl << "--- Distributeur automatique ---" << endl;
		cout << "1 : Afficher votre solde" << endl;
		cout << "2 : Deposer de l'argent" << endl;
		cout << "3 : Faire un retrait" << endl;
		cout << "0 : Quitter le distributeur" << endl;

		cout << "Votre choix : ";
		cin >> choix;

		switch (choix) {
		case 1:
			cout << "Vous avez un solde de : " << Compte1.getBalance() << endl;
			break;

		case 2:
		cout << "Combien d'argent voulez-vous deposer : ";
		cin >> montant;
			Compte1.deposit(montant);
			break;

		case 3:
		cout << "Combien d'argent voulez-vous retirer : ";
		cin >> montant;
			Compte1.withdraw(montant);
			break;

		}
	}
}