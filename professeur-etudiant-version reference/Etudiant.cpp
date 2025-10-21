#include "Etudiant.h"
#include"Professeur.h"
#include<string>
using namespace std;

Etudiant::Etudiant(string no, int ag, const Professeur& p) :pr(p)
{
	cout << "apel au constructeur d'etudiant " << endl;
	this->nom = no;
	this->age = ag;
}

void Etudiant::afficher_info() const
{
	cout << "le nom d'etudiant est : " << this->nom << endl;
	cout << "l'age  d'etudiant est :" << this->age << endl;
	pr.afficher();
}

Etudiant::~Etudiant()
{
	cout << "apel au destructeur d'etudiant :" << endl;
}
