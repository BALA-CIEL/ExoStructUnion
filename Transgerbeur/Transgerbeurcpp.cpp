#include <iostream>
#include <cstring> 
using namespace std;

enum EEtat
{
	Vide,
	Palette,
	Rouleau,
};

struct SPalette
{
	int poids;
	char reference[20];
};

struct SRouleau
{
	int numero;
	float longueur;
};

union UContenu
{
	SPalette palette;
	SRouleau rouleau;
};

struct SCasier
{
	int px;
	int py;
	EEtat etatContenu;
	UContenu contenuCasier;
};


int main()
{


	SRouleau ro1 = { 10, 552 };

	SPalette pa1;
	pa1.poids = 101;
	strcpy_s(pa1.reference,"ref1");

	EEtat etatC1 = EEtat::Vide;

	UContenu cont = { pa1 };
	cont.rouleau = ro1;

	SCasier c1;
	c1.contenuCasier.palette = pa1;
	c1.etatContenu = Palette;
	c1.px = 2;
	c1.py = 3;

	SCasier c2 = { 1, 1, Palette, { pa1 } };

	SCasier tabCasiers[9];
	tabCasiers[0] = c1;
	tabCasiers[2] = c2;

	cout << "Taille EEtat : " << sizeof(EEtat) << " octets" << endl;
	cout << "Taille SPalette : " << sizeof(SPalette) << " octets" << endl;
	cout << "Taille SRouleau : " << sizeof(SRouleau) << " octets" << endl;
	cout << "Taille UContenu : " << sizeof(UContenu) << " octets" << endl;
	cout << "Taille SCasier : " << sizeof(SCasier) << " octets" << endl;
	cout << "Taille tabCasiers : " << sizeof(tabCasiers) << " octets" << endl;

	return 0;

}
