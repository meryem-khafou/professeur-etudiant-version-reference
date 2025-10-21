#pragma once
#include<string>
#include<iostream>

using  namespace std;
class Professeur
{ 
private:
	string nomP;
	string prenomP;
public:
	Professeur(string n, string p);
	void afficher()const;
	~Professeur();

};
