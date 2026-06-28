#include <iostream>
#include<vector>
#include"magic.h"
#include<string>
#include <iomanip>

    
using namespace std;

int main()
{
    cout << fixed << setprecision(0);
    vector<Spell*> spells;

    spells.push_back(new Expelliarmus(15));     
    spells.push_back(new Stupefy());             
    spells.push_back(new Lumos(true));          
    spells.push_back(new Lumos(false));        
    spells.push_back(new Expecto_Patronum(Animal::stag));

    for (int i = 0; i < spells.size(); i++) {
        Spell* spell = spells[i];

        cout << "Name: " << spell->getName() << endl;
        cout << "Power: " << spell->getPower() << endl;
        cout << "Mana Cost: " << spell->getManaCost() << endl;
        cout << "---------------------------" << endl;
    }

    
    for (int i = 0; i < spells.size(); i++) {
        Spell* spell = spells[i];

        delete spell;
    }
    spells.clear();

    return 0;

}
