#ifndef MOVE_HPP
#define MOVE_HPP

using namespace std;

class Move {
    private:
    string name;
    int type;
    int power;
    float precision;
    int pp;
    public:

    Move(string i_name, int i_type, int i_power, float i_precision, int i_pp){
        name = i_name;
        type = i_type;
        power = i_power;
        precision = i_precision;
        pp = i_pp;
    };

    ~Move(){};

    string getMoveName(){
        return name;
    }; 

    int getMoveType(){
        return type;
    };
    
    int getMovePP(){
        return pp;
    };  
};

#endif