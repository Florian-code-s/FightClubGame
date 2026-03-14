#ifndef ABILITY_H
#define ABILITY_H
#include <string>

class Character;

class Ability
{
    public:
        Ability(std::string name, int cost);
        virtual ~Ability();

        virtual void useAbility(Character& user, Character& target) = 0;
        std::string getName();
        int getCost();

    protected:

    private:
        int abilityCost;
        std::string name;

        void setName();

};

#endif // ABILITY_H
