#ifndef ABILITY_H
#define ABILITY_H
#include <string>

class Ability
{
    public:
        Ability();
        Ability(std::string name, int damage)
        virtual ~Ability();
        std::string getName() const; //const weil diese Methode Objekt nicht verändert
        int getDamage() const; //const weil diese Methode Objekt nicht verändert
        virtual void useAbility(Character *target) = 0;

    protected:
        std::string name;

    private:
};

#endif // ABILITY_H
