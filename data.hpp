#ifndef START_DATA_HPP
#define START_DATA_HPP

Move golpear("Golpear",           0, 20, 0.6,  40);
Move corpada("Corpada",           0, 35, 0.85, 15);
Move brasas("Brasas",             1, 30, 0.9,  25);
Move jato("Jato d'Agua",          2, 30, 0.9,  25);
Move choque("Choque do Trovao",   3, 30, 0.9,  25);
Move chicote("Chicote de Vinha",  4, 32, 0.9,  25);
Move gelo("Raio de Gelo",         5, 32, 0.9,  20);
Move karate("Golpe de Karate",    6, 32, 0.85, 25);
Move acido("Acido",               7, 28, 0.95, 25);
Move cavar("Cavar",               8, 35, 0.85, 15);
Move rajada("Rajada de Vento",    9, 28, 0.95, 30);
Move confusao("Confusao",        10, 32, 0.9,  20);
Move picada("Picada",            11, 28, 0.95, 25);
Move pedrada("Pedrada",          12, 35, 0.8,  15);
Move lambida("Lambida",          13, 28, 0.9,  25);
Move furia("Furia do Dragao",    14, 35, 0.85, 15);

vector<Pokemon> all_pokemons = {
    {"Charmander", 200,  1, 45, 120, 100, {brasas, golpear}},
    {"Squirtle",   210,  2, 48, 150,  80, {jato, golpear}},
    {"Bulbasaur",  220,  4, 50, 130,  85, {chicote, golpear}},
    {"Pikachu",    190,  3, 48, 100, 120, {choque, golpear}},
    {"Jynx",       200,  5, 50, 100, 105, {gelo, golpear}},
    {"Machop",     230,  6, 55, 110,  70, {karate, golpear}},
    {"Ekans",      200,  7, 48, 110,  90, {acido, golpear}},
    {"Sandshrew",  210,  8, 50, 150,  70, {cavar, golpear}},
    {"Pidgey",     190,  9, 45, 100, 110, {rajada, golpear}},
    {"Abra",       170, 10, 58,  80, 125, {confusao, golpear}},
    {"Pinsir",     210, 11, 55, 130,  85, {picada, golpear}},
    {"Onix",       200, 12, 45, 180,  70, {pedrada, golpear}},
    {"Gastly",     170, 13, 55,  80, 110, {lambida, golpear}},
    {"Dratini",    210, 14, 52, 120,  90, {furia, golpear}},
    {"Snorlax",    300,  0, 50, 120,  40, {corpada, golpear}},
};

vector<Pokemon> starter_pokemons(all_pokemons.begin(), all_pokemons.begin() + 3);

void listAllPokemons(){
    for(size_t i = 0; i < all_pokemons.size(); i++){
        cout << "ID: " << i << " - " << all_pokemons[i].getName() << " | Tipo: " << getPokemonType(all_pokemons[i].getType()) << " | HP: " << all_pokemons[i].getHP() << endl;
    }
};

#endif