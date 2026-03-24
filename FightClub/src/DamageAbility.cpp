#include "DamageAbility.h"
using namespace std;

DamageAbility::DamageAbility(string name, int damage)
            : Ability(name, damage)
{
    //ctor
}

DamageAbility::~DamageAbility()
{
    //dtor
}

void DamageAbility::dealdDamage(Character *target){
    target->setHp(target->getHp() - damage)
}
