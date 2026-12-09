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
};