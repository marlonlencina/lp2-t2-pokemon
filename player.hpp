#ifndef PLAYER_HPP
#define PLAYER_HPP

class Player {
    private:
    string name;
    vector<Pokemon> pokemons;
    int total_matches;
    int wins;
    int loses;
    public:
    Player(string i_name, vector<Pokemon> i_pokemons, int i_total_matches = 0, int i_wins = 0, int i_loses = 0){
        name = i_name;
        pokemons = i_pokemons;
        total_matches = i_total_matches;
        wins = i_wins;
        loses = i_loses;
    };
    ~Player(){};

    string getPlayerName(){
        return name;
    };

    vector<Pokemon> getTeam(){
        return pokemons;
    };

    void listTeam(){
        if(pokemons.size() == 0){
            cout << "  (Equipe vazia)" << endl;
            return;
        }
        for(int i = 0; i < pokemons.size(); i++){
            Pokemon current_pokemon = pokemons.at(i);
            cout << "  " << i << ". " << current_pokemon.getName() << " (" << getPokemonType(current_pokemon.getType()) << ")" << endl;
        };
    }

    void addPokemon(Pokemon new_pokemon){
        pokemons.push_back(new_pokemon);
    };

    void removePokemon(int idx){
        pokemons.erase(pokemons.begin() + idx);
    };

    
    int getTotalMatches(){
        return total_matches;
    };

    int getWins(){
        return wins;
    };

    int getLoses(){
        return loses;
    };

    void increaseWin(){
        wins++;
        total_matches++;
    };

    void increaseLose(){
        loses++;
        total_matches++;
    };

};

#endif