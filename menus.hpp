

int base_menu_io(){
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

int player_menu_io(){
    int option = 0;
    cout << endl;
    cout << "| MENU PLAYER " << "| Jogador selecionado:" << players.at(current_player_id).getPlayerName() << " |"  << endl;
    
    cout << "   1. Iniciar batalha" << endl;
    cout << "   2. Gerenciar equipe" << endl;
    cout << "   0. Voltar" << endl;
    
    cout << "| Digite uma opção |: " << endl;
    cin >> option;
    return option;
};

int manage_team_io(){
int option = 0;
    cout << endl;
    cout << "| TEAM PLAYER " << "| Jogador selecionado:" << players.at(current_player_id).getPlayerName() << " |"  << endl;

    cout << endl;
    players.at(current_player_id).listTeam();
    cout << endl;
    
    cout << "   1. Adicionar Pókemon" << endl;
    cout << "   2. Remover Pókemon" << endl;
    cout << "   0. Voltar" << endl;
    
    cout << "| Digite uma opção |: " << endl;
    cin >> option;
    return option;
};

void manage_team_menu(){
        int option = 0;
        option = manage_team_io();
        if(option == 0){
            setActiveMenu(MENU_OPTION::PLAYER);
            return;        
        };
        switch(option){
            case 1:
                addPokemonToTeam();
                break;
            case 2:
                removePokemonFromTeam();
                break;
            default:
                cout << "Opção inválida - Digite novamente. =)" << endl;
                break;
        }
};

void player_menu(){
        int option = 0;
        option = player_menu_io();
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
                setActiveMenu(MENU_OPTION::MANAGE_TEAM);
                break;
            default:
                cout << "Opção inválida - Digite novamente. =)" << endl;
                break;
        }
};

void base_menu(){
        int option = 0;
        option = base_menu_io();
        if(option == 0){
            SHUTDOWN_PROGRAM = true;
        };
        switch(option){
            case 1:
                createNewPlayer(players);
                break;
            case 2:
                if(players.size() < 1){
                    cout << "Não existem players disponíveis. Crie um primeiro. \n";
                    break;
                }
                current_player_id = selectPlayer(players);
                setActiveMenu(MENU_OPTION::PLAYER);
                break;
            default:
                option != 0 && cout << "Opção inválida - Digite novamente. =)" << endl;
                break;
        }

};
