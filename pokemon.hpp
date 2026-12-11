#ifndef POKEMON_HPP
#define POKEMON_HPP

#include "move.hpp"

using namespace std;

class Pokemon {
    private:
    string name;
    int original_hp;
    int current_hp;

    int type;
    int attack;
    int defense;

    int speed;

    vector<Move> moves;

    public:
    Pokemon(string i_name, int i_hp, int i_type, int i_attack, int i_defense, int i_speed, vector<Move> i_moves){
        name = i_name;
        original_hp = i_hp;
        current_hp = i_hp;
        type = i_type;

        attack = i_attack;
        defense = i_defense;
        speed = i_speed;

        moves = i_moves;
    };

    ~Pokemon(){};

    void showPokemonData(){
        cout << "# Mostrando dados pókemon: " << endl;
        cout << " Name: " << name << endl;
        cout << " Type: " << type << " - " << getPokemonType(type) << "." << endl;
        cout << " Attack: " << attack << endl;
        cout << " Defense: " << defense << endl;
        cout << " Speed: " << speed << endl;
        cout << " Moves: " << speed << endl;

        if(!(moves.size() >= 1)) return;

        for(int i = 0; i < moves.size(); i++){
            cout << "   Move: " << i << " - Nome: " << moves.at(i).getMoveName() << " | PP: " << moves.at(i).getMovePP() << endl;
        }
    };

    void attackTarget(Pokemon &pk_target){
        if(pk_target.isUnableToFight()){
            cout << " - " << pk_target.getName() << " está fora de batalha. " << endl;
        };

        float effectiveness_multiplier = typesTable[type][pk_target.getType()]; 
        int damage = attack * effectiveness_multiplier;

        int newHP = pk_target.getHP() - damage;

        cout << " - " << name << " executou ataque em: " << pk_target.name << " - dano causado: " << damage << "." << " - multiplicador usado: " << effectiveness_multiplier << "." << endl;

        pk_target.setHP(newHP);
    };

    int getHP(){
        return current_hp;
    };

    void setHP(int i_hp){
        current_hp = i_hp;
    };

    void resetHP(){
        current_hp = original_hp;
    };

    bool isUnableToFight(){
        return current_hp <= 0 ? true : false;
    };

    string getName(){
        return name;
    };

    int getType(){
        return type;
    };

};

#endif