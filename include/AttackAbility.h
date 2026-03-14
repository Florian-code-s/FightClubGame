#ifndef ATTACKABILITY_H
#define ATTACKABILITY_H
#include <Ability.h>

class AttackAbility : public Ability
{
    public:
        AttackAbility(std::string name, int dmg, int cost);
        void useAbility(Character& user, Character& target);
        virtual ~AttackAbility();

    protected:

    private:
        int damage;
};

#endif // ATTACKABILITY_H
