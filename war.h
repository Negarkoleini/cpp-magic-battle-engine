#pragma once

#include <iostream>
#include<string>
#include<vector>
#include"spells.h"

using namespace std;


class Wizard {
protected:
	string name;
	string Name;
	float maxhp;
	float hp;
	float mana;
	float skillFactor;
	Animal animal;
	vector<Spell*> spells ;


public:
	Wizard(string n, float h, float ma, float skill, Animal a);
	void AddSpell(Spell* s);
	virtual Spell* chooseSpell();
	virtual float attack();
	virtual void takeDamage(float d);
	bool isAlive();
	string getname();
	float getHP();

};

class Gryffindor : public Wizard {

public:
	Gryffindor(string n, float h, float ma, float skill, Animal a);
	void takeDamage(float d)override;


};

class Slytherin :public Wizard {

public:
	Slytherin(string n, float h, float ma, float skill, Animal a);
	void takeDamage(float d)override;



};


class Ravenclaw : public Wizard {

public:
	Ravenclaw(string n, float h, float ma, float skill, Animal a);
	Spell* chooseSpell()override;
	float attack()override;


};


class Hufflepuff :public Wizard {

private:
	int first_time = 0;

public:
	Hufflepuff(string n, float h, float ma, float skill, Animal a);
	void takeDamage(float d)override;


};










