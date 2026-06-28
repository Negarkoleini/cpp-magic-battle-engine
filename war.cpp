#include <iostream>
#include<string>
#include"war.h"
#include"spells.h"

using namespace std;


Wizard::Wizard(string n, float h, float ma, float skill, Animal a) {
	name = n;
	hp = h;
	maxhp = hp;
	mana = ma;
	skillFactor = skill;
	animal = a;

}

void Wizard::AddSpell(Spell* s) {
	spells.push_back(s);
}


Spell* Wizard::chooseSpell() {
	vector<Spell*> availableSpells;
	for (Spell* spell: spells) {
		if(spell-> getManaCost() <= mana)
			availableSpells.push_back(spell);

	}
	if (availableSpells.empty())
		return nullptr;

	else
		return availableSpells[rand() % availableSpells.size()];

}

float Wizard::attack() {

	Spell* s = chooseSpell();

	if (s == NULL)
		return 0;
	else {
		mana = mana - s->getManaCost();
		return s->getPower();
	}

}

void Wizard::takeDamage(float d) {
	hp = hp - d;
	if (hp < 0)
		hp= 0;

}

bool Wizard::isAlive() {
	if (hp <= 0)
		return false;
	else
		return true;

}

string Wizard::getname() {
	return name;
}

float Wizard::getHP() {
	return hp;
}


Gryffindor::Gryffindor(string n, float h, float ma, float skill, Animal a) : Wizard(n ,h,  ma,skill, a) {
	Name = "Gryffindor";
}

void Gryffindor::takeDamage(float d) {
	if (hp <= maxhp / 2)
		d = 1.25 * d;

	Wizard::takeDamage(d);
}

Slytherin::Slytherin(string n, float h, float ma, float skill, Animal a) : Wizard(n ,h, ma, skill, a) {
	Name = "Slytherin";
}

void Slytherin::takeDamage(float d) {
	if (hp <= maxhp / 2)
		d = 0.8 * d;

	else
		d = 0.9 * d;

	Wizard::takeDamage(d);

}

Ravenclaw::Ravenclaw(string n, float h, float ma, float skill, Animal a): Wizard(n ,h, ma, skill, a) {
	Name = "Ravenclaw";

}

Spell* Ravenclaw::chooseSpell() {
	vector<Spell*> availableSpells;
	for (Spell* spell : spells) {
		if (spell->getManaCost() <= mana)
			availableSpells.push_back(spell);

	}
	if (availableSpells.empty())
		return nullptr;
	else {
		Spell* max = availableSpells[0];
		for (Spell* spell : availableSpells) {
			if (spell->getPower() > max->getPower())
				max = spell;
		}
		return max;
	}

}

float Ravenclaw::attack() {
	Spell* s = chooseSpell();

	if (s == NULL)
		return 0;
	else {
		mana = mana * 0.8;
		return s->getPower();
	}

}

Hufflepuff::Hufflepuff(string n, float h, float ma, float skill, Animal a): Wizard(n ,h, ma, skill, a) {
	Name = "Hufflepuff";

}

void Hufflepuff::takeDamage(float d) {
	if (hp < 0.3 * maxhp) {
		if (first_time == 0) {
			d = d / 2;
			first_time = 1;
		}

	}

	Wizard::takeDamage(d);


}










