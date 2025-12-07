#include <iostream>

using namespace std;

#include "Warrior.h"

/*
    stores the warrior's allegiance as a string
    the warrior does not attack warriors that have the same allegiance
    the damage done by the warrior is the percentage of the warrior's health remaining (health / MAX_HEALTH) 
    multiplied by the warrior's attack strength
*/

Warrior::Warrior(const string &name, double health, double attackStrength, string allegiance) : Character(WARRIOR, name, health, attackStrength){
    this->allegiance = allegiance;
}

void Warrior::attack(Character &opponent){
    cout << "Warrior " << name << ' ';
    if(opponent.getType() == WARRIOR){
        Warrior &opp = dynamic_cast<Warrior &>(opponent);
        if(this->allegiance == opp.allegiance){
            cout << "does not attack Warrior " << opp.getName() << "." << endl;
            cout << "They share an allegiance with " << allegiance << "." << endl;
            return;
        }
    }
    double damage = this->health / MAX_HEALTH * attackStrength;
    cout << "attacks " << opponent.getName() << " --- SLASH!!" << endl;
    cout << opponent.getName() << " takes " << damage << " damage." << endl;

    opponent.Character::damage(damage);
    
}  
