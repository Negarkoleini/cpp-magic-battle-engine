#pragma once

#include <iostream>
#include<string>
#include<iomanip>
using namespace std;


class Spell {

private:
	string name;

protected:
	int ManaCost;
	float Power;

public:
	virtual float getPower() = 0;
	virtual float getManaCost();
	string getName();
	Spell(string n);
	virtual ~Spell();

};


class Expelliarmus :public Spell {

private:
	int skillFactor;
	

public:
	Expelliarmus( int s);
	float getPower()override;
	float getManaCost()override;

};


class Stupefy :public Spell {

public:
	Stupefy();
	float getPower()override;
	float getManaCost()override;

};

class Lumos :public Spell {
private:
	bool isDark;

public:
	Lumos(bool dark);
	float getPower()override;
	float getManaCost()override;

};

enum class Animal { owl, doe, stag, phoenix };

class Expecto_Patronum :public Spell {
private:
	Animal animal;

public:
	Expecto_Patronum(Animal a);
	float getPower()override;
	float getManaCost()override;

};









