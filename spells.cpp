#include <iostream>
#include<string>
#include"war.h"
#include "spells.h"

using namespace std;

Spell::Spell(string n) {
	name = n;
}


float Spell::getManaCost() {
	return ManaCost;
}


string Spell::getName() {
	return name;

}

Spell::~Spell() {}

Expelliarmus::Expelliarmus(int s) :Spell("Expelliarmus") {
	skillFactor = s;

}

float Expelliarmus::getPower() {

	Power = 40.0 + skillFactor;
	return Power;

}

float Expelliarmus::getManaCost() {
	ManaCost = 10;
	return ManaCost;
}

Stupefy::Stupefy() : Spell("Stupefy") {
}

float Stupefy::getPower() {
	Power = 60.0 + rand() % 21;
	return Power;

}


float Stupefy::getManaCost() {
	ManaCost = 20.0 + (0.2 * Power);
	return ManaCost;
}

Lumos::Lumos(bool dark) :Spell("Lumos") {
	isDark = dark;
}


float Lumos::getPower() {
	Power = 10;
	return Power;

}

float Lumos::getManaCost() {
	if (isDark == 1)
		ManaCost = 5;

	else
		ManaCost = 2.5;

	return ManaCost;

}

Expecto_Patronum::Expecto_Patronum(Animal a) : Spell("Expecto_Patronum") {
	animal = a;

}

float Expecto_Patronum::getPower() {
	int A = static_cast<int>(animal);
	Power = 100 + (A * 0.12);
	return Power;
}

float Expecto_Patronum::getManaCost() {
	ManaCost = 50 + (Power * 0.3);
	return ManaCost;

}