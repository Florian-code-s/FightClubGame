#ifndef HEALABILITY_H
#define HEALABILITY_H
#include <Ability.h>


class SupportAbility : public Ability
{
    public:
        SupportAbility(std::string name, int healAmount, int cost);
        void useAbility(Character& user, Character& target);
        virtual ~SupportAbility();

    protected:

    private:
        int healAmount;
};

#endif // HEALABILITY_H
