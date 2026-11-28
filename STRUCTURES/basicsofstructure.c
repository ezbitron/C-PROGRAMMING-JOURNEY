#include<stdio.h>
int main(){
    struct pokemon // user-defined data type
    {
        int hp;
        int speed;
        int attack;
        char tier; // S,A,B,C,D
    } pikachu, charizard;
   // struct pokemon pikachu;
    printf("Enter attack : ");
    scanf("%d",&pikachu.attack);
    // pikachu.attack; 
    pikachu.hp = 50;
    pikachu.speed = 100;
    pikachu.tier = 'A';

    printf("%d\n",pikachu.attack);


   // struct pokemon charizard;
    charizard.attack = 50;
    charizard.hp = 50;
    charizard.speed = 100;
    charizard.tier = 'S';

    printf("%d\n",charizard.attack);


    return 0;
}