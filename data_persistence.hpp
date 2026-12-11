#ifndef DATA_PERSISTENCE_HPP
#define DATA_PERSISTENCE_HPP

#include <fstream>
#include <sstream>

string folder_path = "./data";
string file_path = folder_path + "/players.csv";

int findPokemonIndexByName(string pokemon_name){
    for(int i = 0; i < all_pokemons.size(); i++){
        if(all_pokemons.at(i).getName() == pokemon_name){
            return i;
        }
    }
    return -1;
};

void saveData(){
    ofstream file(file_path);
    if(!file.is_open()){
        cout << "Erro ao abrir arquivo para salvar dados: " << file_path << endl;
        return;
    }

    file << "player_name,total_matches,wins,loses,team" << endl;

    for(int i = 0; i < players.size(); i++){
        file << players.at(i).getPlayerName() << ",";
        file << players.at(i).getTotalMatches() << ",";
        file << players.at(i).getWins() << ",";
        file << players.at(i).getLoses() << ",";

        vector<Pokemon> team = players.at(i).getTeam();
        for(int j = 0; j < team.size(); j++){
            file << team.at(j).getName();
            if(j + 1 < team.size()){
                file << ";";
            }
        }
        file << endl;
    }

    file.close();
};

void loadData(){
    ifstream file(file_path);
    if(!file.is_open()) return;

    players.clear();

    string line;
    getline(file, line);

    while(getline(file, line)){
        stringstream line_ss(line);
        string player_name, total_matches_str, wins_str, loses_str, team_str;

        getline(line_ss, player_name, ',');
        getline(line_ss, total_matches_str, ',');
        getline(line_ss, wins_str, ',');
        getline(line_ss, loses_str, ',');
        getline(line_ss, team_str);

        if(player_name.empty()) continue;

        int total_matches = stoi(total_matches_str);
        int wins = stoi(wins_str);
        int loses = stoi(loses_str);

        vector<Pokemon> team;
        stringstream team_ss(team_str);
        string pokemon_name;

        while(getline(team_ss, pokemon_name, ';')){
            int idx = findPokemonIndexByName(pokemon_name);
            if(idx != -1) team.push_back(all_pokemons.at(idx));
        }

        players.push_back(Player(player_name, team, total_matches, wins, loses));
    }

    file.close();
};

#endif
