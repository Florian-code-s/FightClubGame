#ifndef CHARACTER_H
#define CHARACTER_H
#include <Ability.h>
#include <string>
#include <vector>

class Character
{
    public:
        Character(std::string name, int hp, int mana,int dex);
        virtual ~Character();
        std::string getName();

        int getHP();
        int getMana();
        int getDex();

        //Abziehen
        void takeDamage(int dmgHP);
        void spendMana(int manaAmount);
        void spendDex(int dexAmount);

        //Hinzufügen
        void gainHeal(int healHP);
        void gainMana(int manaAmount);
        void gainDex(int dexAmount);

        bool hasEnoughMana(int manaAmount);
        bool hasEnoughDexterity(int dexAmount);
        bool hasEnoughHP(int dmgAmount);
        bool isAlive();

        void addAbility(Ability* ability);
        void useAbility(int index, Character& target);

    protected:

    private:
        std::vector<Ability*> abilities;
        int hp;
        int mana;
        int dexterity;
        std::string name;
        const int maxHP;

};

#endif // CHARACTER_H
