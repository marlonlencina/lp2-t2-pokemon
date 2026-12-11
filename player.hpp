#ifndef PLAYER_HPP
#define PLAYER_HPP

class Player {
    private:
    string name;
    vector<Pokemon> pokemons;
    public:
    Player(string i_name, vector<Pokemon> i_pokemons){
        name = i_name;
        pokemons = i_pokemons;
    };
    ~Player(){};

    string getPlayerName(){
        return name;
    };

    vector<Pokemon> getTeam(){
        return pokemons;
    };

    void listTeam(){
        for(int i = 0; i < pokemons.size(); i++){
            Pokemon current_pokemon = pokemons.at(i);
        cout << " - " << i << ". " << current_pokemon.getName() << " - TIPO: " << current_pokemon.getType() << endl;
        };
    }

    void addPokemon(Pokemon new_pokemon){
        pokemons.push_back(new_pokemon);
    };

    void removePokemon(int idx){
        pokemons.erase(pokemons.begin() + idx);
    };

};

#endif