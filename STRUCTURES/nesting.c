#include <stdio.h>
#include <string.h>
#include <stdbool.h>
int main()
{
    typedef struct pokemon
    {
        int hp;
        int speed;
        int attack;
        char tier;
        char name[15];
    } pokemon;

    typedef struct legendarypokemon
    {
        pokemon normal;
        char ability[100];
    } legendarypokemon;

    typedef struct godpokemon
    {
        legendarypokemon highest;
        int specialattack;
    } godpokemon;

    godpokemon arceus;
    arceus.specialattack = 300;
    strcpy(arceus.highest.ability,"TurnsAnyone to Stone");
    arceus.highest.normal.attack = 500;

        legendarypokemon mewtwo;
    strcpy(mewtwo.ability, "Pressure");
    mewtwo.normal.hp = 40;
    mewtwo.normal.speed = 70;
    mewtwo.normal.attack = 40;
    mewtwo.normal.tier = 'S';
    strcpy(mewtwo.normal.name, "Mewtwo");

    return 0;
}