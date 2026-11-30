#include "Utilisateur.h"

Utilisateur::Utilisateur(int id,string nom)
{
	this->id = id;
	this->nom = nom;
}

void Utilisateur::afficherProfil() const{
	cout<<"identifiant:"<<this->id << endl;
	cout<<"Nom:"<<this->nom << endl;
}

Utilisateur::~Utilisateur()
{
}
