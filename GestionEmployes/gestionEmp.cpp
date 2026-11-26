#include <iostream>
using namespace std;

struct SDate
{
	int jour;
	int mois;
	int annee;
};

struct SEmploye
{
	char nom[30];
	char prenom[30];
	SDate dateEmbauche;
	SDate datePriseFonction;
};

void saisirEmploye(SEmploye& emp);

int main()
{
	cout << "Programme GestionEmployes." << endl << endl;

	SEmploye emp1 = { "Dupont", "Jean", {5, 9, 2024}, {20, 9, 2024} };

	cout << "Employe : " << emp1.nom << " " << emp1.prenom << endl;
	cout << "Date d'embauche : " << emp1.dateEmbauche.jour << "/" << emp1.dateEmbauche.mois << "/" << emp1.dateEmbauche.annee << endl;
	cout << "Date de prise de fonction : " << emp1.datePriseFonction.jour << "/" << emp1.datePriseFonction.mois << "/" << emp1.datePriseFonction.annee << endl;
}

void saisirEmploye(SEmploye& emp)
{
	cout << "Nom : ";
	cin >> emp.nom;
	cout << "Prenom : ";
	cin >> emp.prenom;
	cout << "Date d'embauche (date/mois/annee): ";
	cin >> emp.dateEmbauche.jour >> emp.dateEmbauche.mois >> emp.dateEmbauche.annee;
	cout << "Date prise de fonction (date/mois/annee) : ";
	cin >> emp.datePriseFonction.jour >> emp.datePriseFonction.mois >> emp.datePriseFonction.annee;


}
