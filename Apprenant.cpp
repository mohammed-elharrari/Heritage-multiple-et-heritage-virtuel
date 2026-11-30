#include "Apprenant.h"

Apprenant::Apprenant(int id,string nom):Utilisateur(id,nom){
	this->nbCoursSuivis = 0;
}

void Apprenant::afficherRole() const{
	cout << "Je suis un Apprenant!" << endl;
}

void Apprenant::afficherActivite() const{
	cout << "Les Cours Suivis:" << nbCoursSuivis << endl;
}

void Apprenant::suivreCours(){
	this->nbCoursSuivis++;
}

Apprenant::~Apprenant()
{
}
