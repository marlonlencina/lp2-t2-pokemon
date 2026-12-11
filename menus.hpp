#ifndef MENUS_HPP
#define MENUS_HPP

void showBanner(){
    cout << endl;
    cout << "==============================" << endl;
    cout << "      POKEMON C++ - LP2       " << endl;
    cout << "==============================" << endl;
};

int base_menu_io(){
    int option = 0;
    cout << endl;
    cout << "--- MENU PRINCIPAL ---" << endl;
    cout << "  1. Criar novo treinador" << endl;
    cout << "  2. Selecionar treinador" << endl;
    cout << "  0. Encerrar programa" << endl;
    cout << "----------------------" << endl;
    cout << "Digite uma opção: ";
    cin >> option;
    return option;
};

int player_menu_io(){
    int option = 0;
    Player current_player = players.at(current_player_id);

    cout << endl;
    cout << "--- MENU DO TREINADOR ---" << endl;
    cout << "Treinador: " << current_player.getPlayerName() << endl;
    cout << "Partidas: " << current_player.getTotalMatches()
         << " | Vitórias: " << current_player.getWins()
         << " | Derrotas: " << current_player.getLoses() << endl;
    cout << "-------------------------" << endl;
    cout << "  1. Iniciar batalha" << endl;
    cout << "  2. Capturar Pokémon" << endl;
    cout << "  3. Gerenciar equipe" << endl;
    cout << "  0. Voltar" << endl;
    cout << "-------------------------" << endl;
    cout << "Digite uma opção: ";
    cin >> option;
    return option;
};

int manage_team_io(){
    int option = 0;
    Player current_player = players.at(current_player_id);

    cout << endl;
    cout << "--- GERENCIAR EQUIPE ---" << endl;
    cout << "Treinador: " << current_player.getPlayerName() << endl;
    cout << "------------------------" << endl;
    cout << "Equipe atual:" << endl;
    current_player.listTeam();
    cout << "------------------------" << endl;
    cout << "  1. Remover Pokémon" << endl;
    cout << "  0. Voltar" << endl;
    cout << "------------------------" << endl;
    cout << "Digite uma opção: ";
    cin >> option;
    return option;
};

void manage_team_menu(){
    int option = manage_team_io();
    if(option == 0){
        setActiveMenu(MENU_OPTION::PLAYER);
        return;
    };
    switch(option){
        case 1:
            removePokemonFromTeam();
            break;
        default:
            cout << "Opção inválida - Digite novamente. =)" << endl;
            break;
    }
};

void player_menu(){
    int option = player_menu_io();
    if(option == 0){
        current_player_id = -1;
        setActiveMenu(MENU_OPTION::BASE);
        return;
    };
    switch(option){
        case 1:
            battleSimulation();
            break;
        case 2:
            addPokemonToTeam();
            break;
        case 3:
            setActiveMenu(MENU_OPTION::MANAGE_TEAM);
            break;
        default:
            cout << "Opção inválida - Digite novamente. =)" << endl;
            break;
    }
};

void base_menu(){
    int option = base_menu_io();
    if(option == 0){
        SHUTDOWN_PROGRAM = true;
        return;
    };
    switch(option){
        case 1:
            createNewPlayer(players);
            break;
        case 2:
            if(players.size() < 1){
                cout << "Não existem players disponíveis. Crie um primeiro." << endl;
                break;
            }
            current_player_id = selectPlayer(players);
            setActiveMenu(MENU_OPTION::PLAYER);
            break;
        default:
            cout << "Opção inválida - Digite novamente. =)" << endl;
            break;
    }
};

#endif
