#include"Professeur.h"
using namespace std ;
#include<iostream>

Professeur::Professeur(string n, string p)
{
	cout << "apell au constructor de professeur ";

}

void Professeur::afficher() const
{
	cout << "le nom du prof est :" << this->nomP << endl;
	cout << "le prenom du prof est :" << this->prenomP << endl;

}

Professeur::~Professeur()
{
	cout << "apel de destructor du professeur" << endl;
}