#ifndef CHARACTER_H
#define CHARACTER_H
#include <string>


class Character
{
    public:
        Character();
        Character(std::name, int hp, array abilities[2], int wins, int losses);
        virtual ~Character();
        void getHp();
        void setHp();
        void getWins();
        void setWins();
        void getLosses();
        void setLosses();

    protected:
        std::string name;
        int hp;
        array abilities[2];
        int wins;
        int losses;

    private:
};

#endif // CHARACTER_H
