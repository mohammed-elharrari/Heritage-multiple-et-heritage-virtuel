#pragma once
#include "Utilisateur.h"
class Apprenant :virtual public Utilisateur {
protected:
	int nbCoursSuivis;
public:
	Apprenant(int ,string);
	void afficherRole()const override;
	void afficherActivite()const;
	void suivreCours();
	~Apprenant();
};
