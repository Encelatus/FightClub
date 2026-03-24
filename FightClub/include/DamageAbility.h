#ifndef DAMAGEABILITY_H
#define DAMAGEABILITY_H
#include <string>

#include "Ability.h"


class DamageAbility : public Ability
{
    public:
        DamageAbility(std::string name, int damage);
        virtual ~DamageAbility();
        void useAbility(Character *target) override;

    protected:

    private:
};

#endif // DAMAGEABILITY_H
