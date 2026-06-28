#include <iostream>
#include<string>
#include<vector>
#include"war.h"
#include"spells.h"


void duel(Wizard& Wizard1, Wizard& Wizard2) {
    cout << "=== duel is starting ===" << endl;

    int round = 1;

    while (Wizard1.isAlive() && Wizard2.isAlive()) {

        cout << "\n--- Round " << round << " ---" << std::endl;

        float dmg1 = Wizard1.attack();
        if (dmg1 > 0) {
            cout << Wizard1.getname() << " attacked! damage: " << dmg1 << endl;
            Wizard2.takeDamage(dmg1);
        }
        if (!Wizard2.isAlive()) {
            std::cout << Wizard2.getname() << " lose! winner: " << Wizard1.getname() << endl;
            break;
        }

        float dmg2 = Wizard2.attack();
        if (dmg2 > 0) {
            cout << Wizard2.getname() << " attacked! damage: " << dmg2 << endl;
            Wizard1.takeDamage(dmg2);
        }

        if (!Wizard1.isAlive()) {
            cout << Wizard1.getname() << " lose! winner: " << Wizard2.getname() << endl;
            break;
        }

        cout << "Wizard1 HP: " << Wizard1.getHP() << " | Wizard2 HP: " << Wizard2.getHP() << std::endl;
        round++;

    }
    
}

void battle(vector<Wizard*>& team1, vector<Wizard*>& team2) {

    cout << "\n========================================\n";
    cout << "=== GROUP BATTLE STARTED ===\n";
    cout << "Team 1: " << team1.size() << " members\n";
    cout << "Team 2: " << team2.size() << " members\n";
    cout << "========================================\n";

    int idx1 = 0;
    int idx2 = 0;
    int round = 1;

    while (idx1 < team1.size() && idx2 < team2.size()) {

        Wizard* w1 = team1[idx1];
        Wizard* w2 = team2[idx2];

        if (w1->isAlive() == 0) {
            cout << w1->getname() << " is dead. Removing from Team 1.\n";
            delete w1;
            team1.erase(team1.begin() + idx1);
            continue;
        }

        if (w2->isAlive() == 0) {
            cout << w2->getname() << " is dead. Removing from Team 2.\n";
            delete w2;
            team2.erase(team2.begin() + idx2);
            continue;
        }

        cout << "\n--- Duel Round " << round << " ---\n";
        cout << w1->getname() << " vs " << w2->getname() << "\n";

        int duelLoop = 0;
        while (w1->isAlive() && w2->isAlive()) {

            cout << "  Attack... ";

            float dmg1 = w1->attack();
            if (dmg1 > 0) w2->takeDamage(dmg1);

            if (w2->isAlive() == 0) break;


            float dmg2 = w2->attack();
            if (dmg2 > 0) w1->takeDamage(dmg2);

            duelLoop++;
            if (duelLoop > 20) {
                cout << "Exhaustion!\n";
                break;
            }
        }

        bool w1Survived = w1->isAlive();
        bool w2Survived = w2->isAlive();

        if (w1Survived && w2Survived == 0) {
            cout << ">> " << w1->getname() << " wins!\n";

            delete w2;
            team2.erase(team2.begin() + idx2);
        }
        else if (w1Survived == 0 && w2Survived) {
            cout << ">> " << w2->getname() << " wins!\n";

            delete w1;
            team1.erase(team1.begin() + idx1);
        }
        else {
            cout << ">> Both wizards fell! Draw.\n";
            delete w1;
            delete w2;
            team1.erase(team1.begin() + idx1);
            team2.erase(team2.begin() + idx2);
        }

        round++;
    }

    cout << "\n========================================\n";
    if (team1.empty() && !team2.empty()) {
        cout << ">>> TEAM 2 WINS THE BATTLE! <<<\n";
    }
    else if (team2.empty() && !team1.empty()) {
        cout << ">>> TEAM 1 WINS THE BATTLE! <<<\n";
    }
    else {
        cout << ">>> THE BATTLE ENDED IN A DRAW! <<<\n";
    }
    cout << "========================================\n";

    for (Wizard* w : team1) delete w;
    for (Wizard* w : team2) delete w;
    team1.clear();
    team2.clear();


}
    
 

int main() {
    
    Wizard* harry = new Gryffindor("Harry Potter", 100.0f, 50.0f, 1.2f, Animal::stag);
    Wizard* neville = new Hufflepuff("Neville Longbottom", 120.0f, 60.0f, 1.0f, Animal::phoenix);

    Wizard* draco = new Slytherin("Draco Malfoy", 90.0f, 60.0f, 1.5f, Animal::doe);
    Wizard* luna = new Ravenclaw("Luna Lovegood", 85.0f, 70.0f, 1.8f, Animal::owl);

    
    harry->AddSpell(new Expelliarmus(2));
    harry->AddSpell(new Stupefy());

    neville->AddSpell(new Expelliarmus(1));
    neville->AddSpell(new Stupefy());

    draco->AddSpell(new Expelliarmus(3));
    draco->AddSpell(new Stupefy());

    luna->AddSpell(new Expelliarmus(2));
    luna->AddSpell(new Stupefy());

    
    duel(*harry, *neville); 
    cout << "\n\n--- Preparing second duel ---\n";
    duel(*draco, *luna);

    
    vector<Wizard*> team1 = { harry, luna };
    vector<Wizard*> team2 = { neville, draco };

    
    battle(team1, team2);

    
    delete harry;
    delete neville;
    delete draco;
    delete luna;

    cout << "\nAll duels completed. Program finished." << endl;
    return 0;
}
