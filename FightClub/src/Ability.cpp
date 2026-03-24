#include "Ability.h"
using namespace std;

Ability::Ability(string name, int damage) : name(name), damage(damage)
{
}

Ability::~Ability()
{
    //dtor
}

string Ability::getName() const{
    return name;
}

int Ability::getDamage() const{
    return damage;
}
