#include "Formateur.h"

Formateur::Formateur(int id,string nom):Utilisateur(id,nom){
	this->nbCoursCrees = 0;
}

void Formateur::afficherRole() const{
	cout<<"Je suis un Formateur!" << endl;
}

void Formateur::afficherActivite() const{
	cout<<"Les cours Crees:"<<this->nbCoursCrees << endl;
}

void Formateur::publierCours(){
	this->nbCoursCrees++;
}

Formateur::~Formateur()
{
}
