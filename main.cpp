
#include "global.hpp"
#include "utils.hpp"

#include "pokemon.hpp"
#include "move.hpp"

#include "player.hpp"

#include "start_data.hpp"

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

    cout << endl;
    cout << "| Uma nova jornada se inicia! | " << endl;
    cout << "| " << player_name << " e seu companheiro " << choosen_pokemon.getName() << " estão prontos para batalhas!" << " | " << endl;
};

int menu(){
    int option = 0;
    cout << endl;
    cout << "| MENU PRINCIPAL |" << endl;
    
    cout << "   1. Criar novo treinador" << endl;
    cout << "   2. Selecionar treinador" << endl;
    cout << "   0. Encerrar programa" << endl;
    
    cout << "| Digite uma opção |: " << endl;
    cin >> option;
    return option;
};

int main(){
    cout << "LP2 OOP -> Pókemon em C++" << endl;

    vector<Player> players;

    int option = 0;
    do{
        option = menu();
        if(option == 0){
            exit(0);
        };
        switch(option){
            case 1:
                createNewPlayer(players);
                break;
            case 2:
                if(players.size() < 1){
                    cout << "Não existem players disponíveis. Crie um primeiro. \n";
                }
                break;
            default:
                cout << "Opção inválida - Digite novamente. =)" << endl;
                break;
        }

    }while(option != 0);

    return 0;
};