void battleSimulation(){
    Player current_player = players.at(current_player_id);

    Pokemon pokemon_ally = current_player.getTeam().at(0);
    Pokemon pokemon_rival = opponent_NPC.getTeam().at(0);

    int current_atk_position = 0;

    while(!pokemon_ally.isUnableToFight() && !pokemon_rival.isUnableToFight()){

        if(current_atk_position == 0){
            pokemon_ally.attackTarget(pokemon_rival);
            current_atk_position = 1;
        }else{
            pokemon_rival.attackTarget(pokemon_ally);
            current_atk_position = 0;
        }
    };

    if(pokemon_rival.isUnableToFight()){
        cout << "| VITÓRIA! Você venceu. " << pokemon_ally.getName() << " venceu a batalha! |" << endl;
    } else {
        cout << "| DERROTA! Rival venceu. " << pokemon_rival.getName() << " venceu a batalha! |" << endl;
    }
};

void createNewPlayer(vector<Player> &players){
    string player_name;
    cout << "- 1/2 Digite o nome do treinador: " << endl;
    getline(cin.ignore(), player_name);

    for(int i = 0; i < starter_pokemons.size(); i++){
        cout << "ID: " << i << " - " << starter_pokemons[i].getName() << " - TIPO: " << getPokemonType(starter_pokemons[i].getType()) << endl;
    };
    cout << "- 2/2 Escolha seu pokemon inicial: " << endl;
    cout << "- Digite o identificador do pókemon (ex: 1,2 ou 3): " << endl;

    int starter_option;
    cin >> starter_option;
    Pokemon choosen_pokemon = starter_pokemons[starter_option];

    Player new_player(player_name, {choosen_pokemon});
    players.push_back(new_player);
    saveData();

    cout << endl;
    cout << "| Uma nova jornada se inicia! | " << endl;
    cout << "| " << player_name << " e seu companheiro " << choosen_pokemon.getName() << " estão prontos para batalhas!" << " | " << endl;
};

int selectPlayer(vector<Player> players){
    int player_option;
    cout << "| Listando opções de jogador: |" << endl;

    for(int i = 0; i < players.size(); i++){
        cout << "ID: " << i << " - " << players.at(i).getPlayerName() << endl;
    };

    cout << "- Digite o ID do treinador: " << endl;
    cin >> player_option;

    return player_option;
};

void addPokemonToTeam(){
    Player& current_player = players.at(current_player_id);
    listAllPokemons();

    int pokemon_id;
    cout << "Digite o ID: " << endl;
    cin >> pokemon_id;

    Pokemon new_pokemon = all_pokemons.at(pokemon_id);
    current_player.addPokemon(new_pokemon);
    saveData();
    cout << "- Um pókemon foi adicionado a sua equipe." << endl;
};

void removePokemonFromTeam(){
    Player& current_player = players.at(current_player_id);
    current_player.listTeam();

    int pokemon_id;
    cout << "Digite o ID: " << endl;
    cin >> pokemon_id;

    current_player.removePokemon(pokemon_id);
    saveData();
    cout << "- Um pókemon foi removido da sua equipe." << endl;
};
