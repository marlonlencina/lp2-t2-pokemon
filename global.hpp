#ifndef GLOBAL_HPP
#define GLOBAL_HPP

using namespace std;

#include <iostream>
#include <string>
#include <utility>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <unistd.h>
#include <time.h>

const vector<pair<string, int>> types = {
    make_pair("Normal", 0),
    make_pair("Fogo", 1),
    make_pair("Agua", 2),
    make_pair("Eletrico", 3),
    make_pair("Planta", 4),
    make_pair("Gelo", 5),
    make_pair("Lutador", 6),
    make_pair("Venenoso", 7),
    make_pair("Terrestre", 8),
    make_pair("Voador", 9),
    make_pair("Psiquico", 10),
    make_pair("Inseto", 11),
    make_pair("Pedra", 12),
    make_pair("Fantasma", 13),
    make_pair("Dragao", 14)
};

const float typesTable[15][15] = {
//   NOR  FOG  AGU  ELE  PLA  GEL  LUT  VEN  TER  VOA  PSI  INS  PED  FAN  DRA
    {  1,   1,   1,   1,   1,   1,   1,   1,   1,   1,   1,   1, 0.5,   0,   1}, // Normal
    {  1, 0.5, 0.5,   1,   2,   2,   1,   1,   1,   1,   1,   2, 0.5,   1, 0.5}, // Fogo
    {  1,   2, 0.5,   1, 0.5,   1,   1,   1,   2,   1,   1,   1,   2,   1, 0.5}, // Agua
    {  1,   1,   2, 0.5, 0.5,   1,   1,   1,   0,   2,   1,   1,   1,   1, 0.5}, // Eletrico
    {  1, 0.5,   2,   1, 0.5,   1,   1, 0.5,   2, 0.5,   1, 0.5,   2,   1, 0.5}, // Planta
    {  1,   1, 0.5,   1,   2, 0.5,   1,   1,   2,   2,   1,   1,   1,   1,   2}, // Gelo
    {  2,   1,   1,   1,   1,   2,   1, 0.5,   1, 0.5, 0.5, 0.5,   2,   0,   1}, // Lutador
    {  1,   1,   1,   1,   2,   1,   1, 0.5, 0.5,   1,   1,   2, 0.5, 0.5,   1}, // Venenoso
    {  1,   2,   1,   2, 0.5,   1,   1,   2,   1,   0,   1, 0.5,   2,   1,   1}, // Terrestre
    {  1,   1,   1, 0.5,   2,   1,   2,   1,   1,   1,   1,   2, 0.5,   1,   1}, // Voador
    {  1,   1,   1,   1,   1,   1,   2,   2,   1,   1, 0.5,   1,   1,   1,   1}, // Psiquico
    {  1, 0.5,   1,   1,   2,   1, 0.5,   2,   1, 0.5,   2,   1,   1, 0.5,   1}, // Inseto
    {  1,   2,   1,   1,   1,   2, 0.5,   1, 0.5,   2,   1,   2,   1,   1,   1}, // Pedra
    {  0,   1,   1,   1,   1,   1,   1,   1,   1,   1,   0,   1,   1,   2,   1}, // Fantasma
    {  1,   1,   1,   1,   1,   1,   1,   1,   1,   1,   1,   1,   1,   1,   2}, // Dragao
};


#endif