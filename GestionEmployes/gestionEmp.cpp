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

int main()
{
	cout << "Programme GestionEmployes." << endl;


}