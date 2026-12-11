#include <fstream>
string file_path = "./data.csv";

void saveData(){
    ofstream file(file_path);

    if(file.is_open()){
        file << "Marlon, 1" << endl;
        file << "Eduardo, 12" << endl;
        file.close();
    }
};


void loadData(){};