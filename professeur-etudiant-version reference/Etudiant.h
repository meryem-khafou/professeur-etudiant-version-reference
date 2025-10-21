#pragma once
#include<iostream>
using namespace std;
#include"Professeur.h"
class Etudiant
{
private:
	string nom;
	int age;
	const Professeur& pr;
public:
	Etudiant(string, int, const  Professeur&);
	void afficher_info()  const;
	~Etudiant();

};