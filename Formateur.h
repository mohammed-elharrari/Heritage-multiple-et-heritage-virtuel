#pragma once
#include "Utilisateur.h"
class Formateur :virtual public Utilisateur{
private:
	int nbCoursCrees;
public:
	Formateur(int ,string);
	void afficherRole()const override;
	void afficherActivite()const;
	void publierCours();
	~Formateur();
	
};

