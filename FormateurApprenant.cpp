#include "FormateurApprenant.h"

FormateurApprenant::FormateurApprenant(int id, string nom):Utilisateur(id,nom),
														   Formateur(id, nom),
														   Apprenant(id, nom)
{}

void FormateurApprenant::afficherRole() const{
	cout<<"Role:Formateur et Apprenant" << endl;
}

FormateurApprenant::~FormateurApprenant()
{
}
